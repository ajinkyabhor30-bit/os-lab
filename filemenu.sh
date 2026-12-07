#!/bin/bash

while true
do
    echo "----- FILE OPERATIONS -----"
    echo "1. Create"
    echo "2. Display"
    echo "3. Append"
    echo "4. Delete"
    echo "5. Exit"

    read -p "Enter choice: " ch
    read -p "Enter filename: " file

    case $ch in
        1)
            touch "$file"
            echo "File created!"
            ;;
        2)
            cat "$file"
            ;;
        3)
            echo "Enter content:"
            read data
            echo "$data" >> "$file"
            echo "Content appended!"
            ;;
        4)
            rm -i "$file"
            ;;
        5)
            exit
            ;;
        *)
            echo "Invalid choice!"
            ;;
    esac
done
