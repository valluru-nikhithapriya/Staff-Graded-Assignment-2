#!/bin/bash

LOGFILE="system.log"
REPORT="alert_report.txt"

grep "ERROR" "$LOGFILE" > "$REPORT"

count=$(grep -c "ERROR" "$LOGFILE")

echo "Total Errors: $count" >> "$REPORT"
