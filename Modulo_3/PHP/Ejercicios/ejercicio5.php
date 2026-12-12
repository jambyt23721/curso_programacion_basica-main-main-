<?php
$edad = 25;

echo "Edad ingresada: " . $edad . " años.\n";

if ($edad >= 18 && $edad <= 65) {
    echo "Cumple los requisitos: puede obtener la licencia de conducir.\n";
} else {
    echo "No cumple los requisitos: debe tener entre 18 y 65 años.\n";
}
?>
