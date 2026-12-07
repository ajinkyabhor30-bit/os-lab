#!/bin/bash

FILE="addressbook.txt"

while true
do
    echo
    echo "1. Create Address Book"
    echo "2. View Address Book"
    echo "3. Insert Contact"
    echo "4. Delete Contact"
    echo "5. Exit"
    read -p "Enter choice: " ch

    case $ch in
        1)
            : > "$FILE"
            echo "Address book created."
            ;;
        2)
            if [ -f "$FILE" ]; then
                cat "$FILE"
            else
                echo "Address book does not exist."
            fi
            ;;
        3)
            read -p "Enter name: " name
            read -p "Enter phone: " phone
            echo "$name:$phone" >> "$FILE"
            echo "Contact inserted."
            ;;
        4)
            read -p "Enter name to delete: " name
            if [ -f "$FILE" ]; then
                awk -F: -v n="$name" '$1 != n' "$FILE" > temp.txt
                mv temp.txt "$FILE"
                echo "Contact deleted, if it existed."
            else
                echo "Address book does not exist."
            fi
            ;;
        5)
            exit 0
            ;;
        *)
            echo "Invalid choice."
            ;;
    esac
done
