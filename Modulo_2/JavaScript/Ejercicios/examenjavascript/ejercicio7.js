for (let dia = 1; dia <= 7; dia++) {
    let temperatura = Number(prompt(`Ingresa la temperatura del día ${dia}:`));
    let clasificacion = "";

    if (temperatura < 15) {
        clasificacion = "Frío";
    } else if (temperatura >= 15 && temperatura <= 25) {
        clasificacion = "Templado";
    } else {
        clasificacion = "Caluroso";
    }

    console.log(`Día ${dia}: ${temperatura} grados - ${clasificacion}`);
}
