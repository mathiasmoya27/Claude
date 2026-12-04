float validarFloatRango(float a, float b);
void leerCadena(char *cadena, int n);
int buscarHerramienta(char nombres[][30], int cont, char *buscar);
void registrarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont, int n);
void mostrarHerramientas(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int m, int n);
void editarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int cont);
void eliminarHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int *cont);
void alquilarHerramienta(char nombres[][30], int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont);
float calcularDescuento(int dias, float subtotal);
void devolverHerramienta(char nombres[][30], float *precios, int *estado, char cedulas[][20],
                        int *diasAlquiler, int cont, float *ganancias);
void mostrarEstadisticas(char nombres[][30], float *precios, int cont);
