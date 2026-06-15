from flask import Flask, request, send_file
import matplotlib
matplotlib.use('Agg')
import matplotlib.pyplot as plt
import numpy as np

app = Flask(__name__)

@app.route('//localhost:3000/api/datos', methods=['POST'])
def crear_imagenes():
    datos = request.get_json()
    j_array = datos['j_array']
    
    imagenes = []
    for i, matriz in enumerate(j_array):
        matriz_np = np.array(matriz)
        
        fig, ax = plt.subplots(figsize=(1.28, 1.28), dpi=100)
        ax.imshow(matriz_np, cmap='gray', interpolation='nearest')
        ax.axis('off')
        plt.subplots_adjust(left=0, right=1, top=1, bottom=0)
        
        fig.savefig(f'imagen_{i}.png', bbox_inches='tight', pad_inches=0)
        plt.close(fig)
        imagenes.append(f'imagen_{i}.png')
    
    return {'mensaje': f'Creadas {len(imagenes)} imágenes', 'archivos': imagenes}

if __name__ == '__main__':
    app.run(debug=True, host='0.0.0.0', port=5000)