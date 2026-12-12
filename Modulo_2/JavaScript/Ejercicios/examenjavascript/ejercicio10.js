let subtotal = 0;

for (let i = 1; i <= 5; i++) {
    let precio = Number(prompt(`Ingresa el precio del producto ${i}:`));

    if (precio <= 0) {
        console.log(`Advertencia: el precio del producto ${i} no es válido y será ignorado.`);
        continue;
    }

    subtotal += precio;
}

let porcentajeDescuento = 0;

if (subtotal > 200) {
    porcentajeDescuento = 0.20;
} else if (subtotal >= 100 && subtotal <= 200) {
    porcentajeDescuento = 0.10;
} else {
    porcentajeDescuento = 0;
}

let descuento = subtotal * porcentajeDescuento;
let total = subtotal - descuento;

console.log(`Subtotal: ${subtotal}`);
console.log(`Descuento aplicado: ${descuento}`);
console.log(`Total a pagar: ${total}`);
