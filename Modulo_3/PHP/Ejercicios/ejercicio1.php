<?php
$pares = 0;
$impares = 0;

for ($i = 1; $i <= 50; $i++) {
    if ($i % 2 === 0) {
        $pares++;
    } else {
        $impares++;
    }
}

echo "En el rango del 1 al 50 hay:\n";
echo "Números pares: " . $pares . "\n";
echo "Números impares: " . $impares . "\n";
?>
