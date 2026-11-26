Algoritmo Total_Compra_con_Descuento
    Definir precio, subtotal, descuento, totalPagar Como Real
    Definir cantidad Como Entero

    Escribir "Ingrese el precio del producto:"
    Leer precio
    Escribir "Ingrese la cantidad comprada:"
    Leer cantidad

    subtotal <- precio * cantidad
    descuento <- subtotal * 0.10
    totalPagar <- subtotal - descuento

    Escribir "Subtotal: ", subtotal
    Escribir "Descuento del 10%: ", descuento
    Escribir "Total a pagar: ", totalPagar
FinAlgoritmo
