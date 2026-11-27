class Solution {
public:
    vector<int> gardenNoAdj(int n, vector<vector<int>>& paths) {
        // Primero, crear un grafo que se representa mediante una lista de adyacencia
        vector<vector<int>> vecinos(n + 1);
        // Luego, crear un vector para guardar la flor de cada jardín
        // Inicialmente todos tienen flor 0 (ya que todavía no tienen flor)
        vector<int> flores(n + 1, 0);

        // Ahora se recorren todos los caminos para guardar las conexiones
        for (int i = 0; i < paths.size(); i++) {
            // se obtienen los 2 jardines que están conectados
            int a = paths[i][0];
            int b = paths[i][1];
            // guardamos que el jardín a es vecino del jardín b
            vecinos[a].push_back(b);
            // guardamos que el jardín b es vecino del jardín a
            vecinos[b].push_back(a);
        }

        // Ahora se recorren todos los jardines, desde 1 hasta n
        for (int i = 1; i <= n; i++) {
            // se comienza intentando asignar la flor número 1
            int flor = 1;
            // luego recorremos todos los vecinos del jardín actual
            for (int j = 0; j < vecinos[i].size(); j++) {
                //se obtiene el número de un jardín vecino
                int vecino = vecinos[i][j];
                //se comprueba si ese vecino ya tiene la flor que queremos
                if (flores[vecino] == flor) {
                    //si ya está ocupada, intentamos con la siguiente flor
                    flor++;
                    // y volvemos a revisar los vecinos desde el principio
                    j = -1;
                }
            }
            // y cuando se encuentra una flor que ningún vecino tiene, se la asignamos al jardín actual
            flores[i] = flor;
        }
        //se elimina la posición 0 porque no representa nigún jardín
        flores.erase(flores.begin());
        // se reggresa el vector con las flores asignadas
        return flores;
    }
};
