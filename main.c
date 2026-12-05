
gcc -Wall -Wextra main.c -o main

for value in 0 1 2 3 4 5 6 7 8; do
    expected=$(printf "%s\n" "$value" | ./original)
    actual=$(printf "%s\n" "$value" | ./main)

    if [ "$expected" = "$actual" ]; then
        echo "$value PASS"
    else
        echo "$value FAIL: original=$expected main=$actual"
    fi
done
