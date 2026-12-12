let contador = 0;

for (let i = 1; i <= 50; i++) {
    if (i % 3 === 0) {
        contador++;
    }
}

console.log(`Total de múltiplos de 3: ${contador}`);
