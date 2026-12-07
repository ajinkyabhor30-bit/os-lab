#!/bin/bash

file="addressbook.txt"

while true
do
    echo "----- ADDRESS BOOK -----"
    echo "1. Create"
    echo "2. View"
    echo "3. Insert"
    echo "4. Delete"
    echo "5. Exit"

    read -p "Enter your choice: " ch

    case $ch in
        1)
            > "$file"
            echo "Address Book Created!"
            ;;
        2)
            cat "$file"
            ;;
        3)
            read -p "Enter Name: " name
            read -p "Enter Phone: " phone
            echo "$name $phone" >> "$file"
            echo "Record Inserted!"
            ;;
        4)
            read -p "Enter Name to Delete: " name
            grep -v "^$name " "$file" > temp
            mv temp "$file"
            echo "Record Deleted!"
            ;;
        5)
            exit
            ;;
        *)
            echo "Invalid Choice!"
            ;;
    esac
done
