for (let i = 1; i <= 6; i++) {
    let fila = "";

    for (let j = 1; j <= i; j++) {
        if (j % 2 === 0) {
            fila += "*";
        } else {
            fila += j;
        }
    }

    console.log(fila);
}
