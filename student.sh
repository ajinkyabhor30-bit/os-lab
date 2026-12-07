#!/bin/bash

echo "Enter student name:"
read name

echo "Enter roll number:"
read roll

echo "$roll $name" >> students.txt

echo "Student details saved successfully!"
