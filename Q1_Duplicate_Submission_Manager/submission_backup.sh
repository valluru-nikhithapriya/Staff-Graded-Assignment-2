#!/bin/bash

SOURCE="submissions"
BACKUP="backup"

REPORT="report.txt"
ERRORLOG="errors.log"

mkdir -p "$BACKUP"

total=0
duplicates=0
backedup=0

declare -A hashes

for file in "$SOURCE"/*; do

 ((total++))

 hash=$(md5sum "$file" 2>>"$ERRORLOG" | awk '{print $1}')

 if [[ ${hashes[$hash]} ]]; then
   ((duplicates++))
 else
   hashes[$hash]=1
   cp "$file" "$BACKUP/" 2>>"$ERRORLOG"
   ((backedup++))
 fi

done

echo "Files Processed: $total" > "$REPORT"
echo "Duplicates: $duplicates" >> "$REPORT"
echo "Backed Up: $backedup" >> "$REPORT"
