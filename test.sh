#!/bin/bash

for size in 5 100 500
do
    echo "=== Probando con $size números ==="
    for i in {1..10}
    do
        ARG=$(seq 1 $size | shuf)
        OUT=$(./push_swap $ARG)
        MOVS=$(echo "$OUT" | wc -l)
        RES=$(echo "$OUT" | ./checker_linux $ARG)

        echo "Test $i: $RES en $MOVS movimientos"

        if [ "$RES" != "OK" ]; then
            echo "❌ Error en el test"
            exit 1
        fi
    done
done
