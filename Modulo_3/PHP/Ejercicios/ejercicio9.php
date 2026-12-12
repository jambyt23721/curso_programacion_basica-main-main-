<?php
$temperatura = 18;

echo "Temperatura actual: " . $temperatura . "°C\n";

if ($temperatura < 10) {
    echo "Clasificación: Fría\n";
} elseif ($temperatura >= 10 && $temperatura <= 25) {
    echo "Clasificación: Templada\n";
} else {
    echo "Clasificación: Calurosa\n";
}
?>
