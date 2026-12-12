<?php
$numeroSecreto = 7;
$intento = 1;
$contadorIntentos = 0;

echo "Buscando el número secreto..\n";

while ($intento !== $numeroSecreto) {
    $contadorIntentos++;
    echo "Intento #" . $contadorIntentos . ": probando el número " . $intento . " -> Incorrecto.\n";
    $intento++;
}

$contadorIntentos++;
echo "Intento #" . $contadorIntentos . ": probando el número " . $intento . " -> ¡Correcto! Adivinaste el número secreto.\n";
?>
