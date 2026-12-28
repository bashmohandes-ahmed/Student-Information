# Student Information (C)

A clean console program that collects a student's name, age, ID and major, then prints a formatted summary card.

## Build & run

```bash
gcc main.c -o student-information
./student-information
```

## Example

```text
Enter Student Name: Ahmed Farag
Enter Age: 20
Enter Student ID: 12345
Enter Major: Computer Engineering

--- Student Information ---
Name      : Ahmed Farag
Age       : 20
Student ID: 12345
Major     : Computer Engineering
```


## Testing

```bash
sh tests/run_tests.sh
```

The script compiles with `-Wall -Wextra -Werror`, checks the example above,
and verifies that invalid input is rejected instead of being processed.

## Author

Ahmed Farag — https://github.com/bashmohandes-ahmed

## License

MIT
