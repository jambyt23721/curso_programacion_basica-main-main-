let nombre = prompt("ingresa tu nombre:");

let edad = Number(prompt("Ingrese su edad:"));

let altura = parseFloat(prompt("Ingrese su altura:"));

altura = parseFloat(altura.toFixed(2));

console.log("Su nombre es :", nombre);
console.log("Tu edad es:", edad);
console.log("tu altura es", altura);

if (edad >= 1 && edad <= 17) {
    console.log("Menor de edad");
}
else if (edad === 18) {
    console.log("Tienes 18");
}
else if (edad >= 19 && edad <= 99) {
    console.log("Eres mayor de edad");
}
else {
    console.log("Error");
}


let diaSemana = prompt("Ingresa un día de la semana:")

console.log(`El día seleccionado es: ${diaSemana}.`);

switch (diaSemana) {
    case "Lunes":
        console.log("Inicio de semana: ¡con toda la energía!");
        break;
    case "Martes":
        console.log("Martes de avanzar con tus proyectos.");
        break;
    case "Miercoles":
        console.log("Mitad de semana: ¡ya falta poco!");
        break;
    case "Jueves":
        console.log("Jueves: ya casi llega el fin de semana.");
        break;
    case "Viernes":
        console.log("¡Por fin es viernes! Y el cuerpo lo sabe 👀.");
        break;
    case "Sabado":
        console.log("Sábado: día perfecto para descansar o salir.");
        break;
    case "Domingo":
        console.log("Domingo: recarga energías para la próxima semana.");
        break;
    default:
        console.log("Día no reconocido. Por favor ingresa un día válido.");
}


