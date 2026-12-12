const base = 4;

for (let i = 1; i <= 10; i++) {
    let resultado = base * i;

    if (resultado > 25) {
        console.log(`${base} x ${i} = ${resultado} (Mayor a 25)`);
    } else {
        console.log(`${base} x ${i} = ${resultado}`);
    }
}
