#include <iostream>

using namespace std;

main(){
	//----------------------------------------------------------------------------------
	// array = arreglo, coleccion o matriz
	// se utiliza para almacenar varios valores en una sola variable
	
	//un arreglo siempre debe tener un tamaño dentro de los corteches.
	
	/*int notas[4]; // el numero dentro de los coteches indica la cantidad de variables que contiene
	//además, siempre un arreglo desde el valor cero = 0, 1, 2, 3
	
	notas[0] = 80; // es lo mismo decir nota1 = 87, nota2 = 76 y así sucesivamente.
	notas[1] = 90;
	notas[2] = 78;
	notas[3] = 88;
	for(int i=0; i<4; i++){
		cout << i << ":" << notas[i] << endl;
	}
	for(int i : notas){
		cout << i << endl;
 	}
 	//-------------------------------------------------------------------------------------------------
	//otra forma de almacenar las variables seria mediante la posición.
	//entiéndase así: 4 = Número de Variables|| 90 = posición 0... 87 = posición 3
	int notas[4] = {90, 77, 87, 86}; 
	
	// y para poder mostrarlos así lo realizamos
	
	cout << notas[0] << endl;
	cout << notas[1] << endl;
	cout << notas[2] << endl;
	cout << notas[3] << endl; 
	//----------------------------------------------------------------------------------------------------
	//otra forma más dinámica de realizar una array
	
	int tam=0, suma = 0, promedio = 0;
	
	cout << "Cuantas notas desea agregar: ";
	cin >> tam; //Se recibe la cantidad digitada por el usuario
	int notas[tam];
		for(int i=0; i<tam; i++){
			cout << "ingrese la nota: " << i + 1 << ":";
			cin >> notas[i];
		}
	
	//Para mostrar los datos ingresados
	
	for(int i=0; i<tam; i++){
		
		suma += notas[i]; // suma = suma + notas[i]
	}
	promedio = suma / tam;
	
	cout << "El promedio es: " << promedio << endl; 
	//----------------------------------------------------------------------------------------------------
	int tam = 0, suma = 0, promedio = 0;
	int notas[tam];
	char res;
	do{
		tam++;
		cout << "Ingrese nota " << tam << ":";
		cin >> notas[tam-1];
		cout << "Desea ingresar otra nota (s/n): ";
		cin >> res;
	}while(res == 's' || res == 'S');
	for(int i=0; i<tam; i++){
		suma += notas[i];
	}
	promedio = suma / tam;
	cout << "El promedio es: " << promedio << endl;
	//----------------------------------------------------------------------------------------------------
	char nombre[30];
	cout << "Ingrese nombre completo: ";
	//cin >> nombre; la funcion cin.get es únicamente para la tipo de variable char.
	cin.get(nombre,30); //el cin.get es una funcion, en donde recibe dos parámetros, la variable y la cantidad caracteres
	cout << nombre << endl;
	
	string nombre;
	int dato; //tipico error cuando ya se utiliza getline no tomará el siguiente código.
	//Ya que estará esperando un cin, lo cual no es porque utiliza el getline
	//Se debe colocar un cin.ignore para que pueda digitar el dato.
	cout << "Ingrese un dato: ";
	cin >> dato;
	cin.ignore();
	cout << "Ingrese nombre completo: ";
	getline(cin,nombre); // la funcion getline recibe dos parámetros, el cin y la variable
	cout << nombre << endl;
	//----------------------------------------------------------------------------------------------------
	
	string semana[7] = {"Lunes", "Martes", "Miercoles", "jueves", "Viernes", "Sabado", "Domingo"};
	
	semana[3] = "Jueves";
	for(int i=0; i<7; i++){
		cout << semana[i] << endl;
	}*/
	//----------------------------------------------------------------------------------------------------
	
	//Arreglos bidimencionales, matriz, tabla
	//Primero se lee las filas[2] y luego las columnas[3]
	int matriz[2][3] = {{10, 20, 30},{40, 50, 60}};
	cout << matriz[2][1] << endl;
	
	system("pause");
}
