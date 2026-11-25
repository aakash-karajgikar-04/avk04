#!/bin/bash

echo "=== Processing Text Data ==="

DATA_FILE = "special-message.txt"

if [ -f "$DATA_FILE" ]; then
    echo "Found $DATA_FILE! Line count:"
    wc -l "$DATA_FILE"
else 
    echo "Warning: $DATA_FILE does not exist in this directory!"
fi

echo "Done!"
