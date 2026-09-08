#include "humanize.inc"

main() {
    // ---
    // Delimited numbers
    // ---
    new numbers[] = {
        10, 100, 1000, 10000, 100000, 1000000, -100000
    };

    new result[14 + 1];
    for(new i = 0; i < sizeof(numbers); i++){
        HumanizeNumberDelimited(numbers[i], result);
        print(result);
    }

    // You can change the delimiter. By default, the delimiter
    // is a comma.
    for(new i = 0; i < sizeof(numbers); i++){
        HumanizeNumberDelimited(numbers[i], result, sizeof(result), ".");
        print(result);
    }

    // ---
    // Colors
    // ---
    new color[32];
    HumanizeColor(0xA86420FF, color); // "Chocolate Brown"
    print(color);

    HumanizeColor(0x42F44EFF, color); // "Lime Green"
    print(color);

    HumanizeColor(0x137A8EFF, color); // "Teal"
    print(color);

    // ---
    // Ordinals
    // ---
    new ordinal[32];

    for(new i = 0; i < 5; i++)
    {
        HumanizeOrdinal(i + 1, ordinal);
        printf("You got %s place!", ordinal);
    }

    // ---
    // Numbers to words
    // ---
    new number[500];
    HumanizeNumberWords(0, number); // "zero"
    print(number);
    HumanizeNumberWords(1000, number); // "one thousand"
    print(number);
    HumanizeNumberWords(1234, number); // "one thousand two hundred thirty-four"
    print(number);
    HumanizeNumberWords(12345, number); // "twelve thousand three hundred forty-five"
    print(number);
    HumanizeNumberWords(-12345, number); // "negative twelve thousand three hundred forty-five"
    print(number);
}
