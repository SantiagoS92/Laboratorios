Algoritmo Nivel_3_Verificacion_Aprobacion
    Definir nombre, carrera Como Caracter
    Definir edad, semestre Como Entero
    Definir promedio Como Real

    Escribir "Ingrese el nombre del estudiante:"
    Leer nombre
    Escribir "Ingrese la edad:"
    Leer edad
    Escribir "Ingrese la carrera:"
    Leer carrera
    Escribir "Ingrese el semestre:"
    Leer semestre
    Escribir "Ingrese el promedio final:"
    Leer promedio

    Si promedio >= 51 Entonces
        Escribir "El estudiante APROBO"
    SiNo
        Escribir "El estudiante REPROBO"
    FinSi

    Escribir ""
    Escribir "DATOS DEL ESTUDIANTE"
    Escribir "Nombre: ", nombre
    Escribir "Edad: ", edad
    Escribir "Carrera: ", carrera
    Escribir "Semestre: ", semestre
    Escribir "Promedio final: ", promedio
FinAlgoritmo
