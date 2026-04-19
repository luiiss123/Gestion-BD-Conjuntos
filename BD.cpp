#include <iostream>
#include <set>
#include <string>

using namespace std;

// Estructura que representa a un estudiante en la base de datos
struct Estudiante {
    int codigo;
    string nombre;

    // Sobrecargamos el operador < para que la estructura 'set' sepa 
    // cómo identificar si un dato está duplicado usando el código
    bool operator<(const Estudiante& otro) const {
        return codigo < otro.codigo;
    }
};

int main() {
    // Definimos el conjunto que actuará como nuestra base de datos.
    // Al usar 'set', aplicamos implícitamente el modelo: A U A = A
    set<Estudiante> base_datos;

    cout << "=== SISTEMA RELACIONAL BASADO EN TEORIA DE CONJUNTOS ===" << endl;
    cout << "Modelo de formalizacion: A U A = A (Ley de Idempotencia)\n" << endl;

    // 1. Inserción de tuplas iniciales
    base_datos.insert({7679, "Luis Ulcuango"});
    base_datos.insert({7654, "Katherine Chuquisala"});
    base_datos.insert({7656, "Xavier Fuenmayor"});

    cout << "-> Se ingresaron 3 estudiantes correctamente." << endl;
    cout << "Cardinalidad (N) actual: " << base_datos.size() << "\n" << endl;

    // 2. Simulamos el problema: Intentar insertar datos duplicados (A U A)
    cout << "-> Intentando ingresar a 'Luis Ulcuango' nuevamente..." << endl;
    
    auto resultado = base_datos.insert({7679, "Luis Ulcuango"});

    // Comprobamos si el conjunto bloqueó la duplicidad
    if (!resultado.second) {
        cout << "[!] ADVERTENCIA: Se detecto un dato duplicado en el sistema." << endl;
        cout << "[!] ACCION: Se aplico A U A = A. Redundancia eliminada logicamente." << endl;
    }

    // 3. Mostrar resultados finales
    cout << "\n=== RESULTADOS DEL MODELO ===" << endl;
    cout << "Total de registros validos (N): " << base_datos.size() << endl;
    cout << "Indice de Redundancia (R): 0% (Imposible gracias a la teoria de conjuntos)\n" << endl;
    
    for (const auto& est : base_datos) {
        cout << "- Codigo: " << est.codigo << " | Nombre: " << est.nombre << endl;
    }

    return 0;
}
