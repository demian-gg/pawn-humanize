#if defined _humanize_included
    #endinput
#endif
#define _humanize_included

static enum E_NAMED_COLOR
{
    NAMED_COLOR_NAME[32],
    NAMED_COLOR_RED,
    NAMED_COLOR_GREEN,
    NAMED_COLOR_BLUE
};

static const namedColors[][E_NAMED_COLOR] =
{
    {"Indian Red", 176, 23, 31},
    {"Crimson", 220, 20, 60},
    {"Light Pink", 255, 182, 193},
    {"Pink", 255, 192, 203},
    {"Violet Red", 219, 112, 147},
    {"Lavender Blush", 255, 240, 245},
    {"Violet Red", 255, 62, 150},
    {"Hot Pink", 255, 105, 180},
    {"Raspberry", 135, 38, 87},
    {"Deep Pink", 255, 20, 147},
    {"Maroon", 255, 52, 179},
    {"Orchid", 218, 112, 214},
    {"Thistle", 216, 191, 216},
    {"Plum", 221, 160, 221},
    {"Violet", 238, 130, 238},
    {"Magenta", 255, 0, 255 },
    {"Purple", 128, 0, 128},
    {"Medium Morchid", 186, 85, 211},
    {"Dark Violet", 148, 0, 211},
    {"Dark Orchid", 153, 50, 204},
    {"Indigo", 75, 0, 130},
    {"Blue Violet", 138, 43, 226},
    {"Purple", 155, 48, 255},
    {"Medium Purple", 147, 112, 219},
    {"Dark Slate Blue", 72, 61, 139},
    {"Light Slate Blue", 132, 112, 255},
    {"Medium Slate Blue", 123, 104, 238},
    {"Slate Blue", 106, 90, 205},
    {"Ghost White", 248, 248, 255},
    {"Lavender", 230, 230, 250},
    {"Blue", 0, 0, 255},
    {"Navy Blue", 0, 0, 128},
    {"Midnight Blue", 25, 25, 112},
    {"Cobalt", 61, 89, 171},
    {"Royal Blue", 65, 105, 225},
    {"Corn Flower Blue", 100, 149, 237},
    {"Light Steel Blue", 176, 196, 222},
    {"Light Slate Gray", 119, 136, 153},
    {"Slate Gray", 112, 128, 144},
    {"Dodger Blue", 30, 144, 255},
    {"Alice Blue", 240, 248, 255},
    {"Steel Blue", 70, 130, 180},
    {"Light Sky Blue", 135, 206, 250},
    {"Sky Blue", 135, 206, 255},
    {"Deep Sky Blue", 0, 191, 255},
    {"Light Blue", 173, 216, 230},
    {"Powder Blue", 176, 224, 230},
    {"Cadet Blue", 152, 245, 255},
    {"Turquoise", 0, 245, 255},
    {"Dark Turquoise", 0, 206, 209},
    {"Azure", 240, 255, 255},
    {"Light Cyan", 224, 255, 255},
    {"Dark Slate Gray", 47, 79, 79},
    {"Aqua", 0, 255, 255},
    {"Teal", 0, 128, 128},
    {"Light Sea Green", 32, 178, 170},
    {"Maganese Blue", 3, 168, 158},
    {"Cold Grey", 128, 138, 135},
    {"Aquamarine", 127, 255, 212},
    {"Medium Spring Green", 0, 250, 154},
    {"Mint Cream", 245, 255, 250},
    {"Spring Green", 0, 255, 127},
    {"Medium Sea Green", 60, 179, 113},
    {"Sea Green", 84, 255, 159},
    {"Emerald Green", 0, 201, 87},
    {"Mint", 189, 252, 201},
    {"Cobalt Green", 61, 145, 64},
    {"Honey Dew", 240, 255, 240},
    {"Lime Green", 50, 205, 50},
    {"Forest Green", 34, 139, 34},
    {"Green", 0, 255, 0},
    {"Dark Green", 0, 100, 0},
    {"Sap Green", 48, 128, 20},
    {"Lawn Green", 124, 252, 0},
    {"Green Yellow", 173, 255, 47},
    {"Dark Olive Green", 202, 255, 112},
    {"Beige", 245, 245, 220},
    {"Light Yellow", 255, 255, 224},
    {"Yellow", 255, 255, 0},
    {"Warm Grey", 128, 128, 105},
    {"Olive", 128, 128, 0},
    {"Khaki", 255, 246, 143},
    {"Banana Yellow", 227, 207, 87},
    {"Gold", 255, 215, 0},
    {"Corn Silk", 255, 248, 220},
    {"Orange", 255, 165, 0},
    {"Floral White", 255, 250, 240},
    {"Melon Green", 227, 168, 105},
    {"Carrot Orange", 237, 145, 33},
    {"Dark Orange", 255, 140, 0},
    {"Chocolate Brown", 210, 105, 30},
    {"Tomato Red", 255, 99, 71},
    {"Brown", 165, 42, 42},
    {"Red", 255, 0, 0},
    {"Maroon", 128, 0, 0},
    {"White", 255, 255, 255},
    {"Light Grey", 211, 211, 211},
    {"Silver", 192, 192, 192},
    {"Dark Grey", 169, 169, 169},
    {"Gray", 128, 128, 128},
    {"Black", 0, 0, 0}
};

static enum E_NUMBER_MAGNITUDE
{
    NUMBER_MAGNITUDE_VALUE,
    NUMBER_MAGNITUDE_WORD[32]
}

static const numberMagnitudes[][E_NUMBER_MAGNITUDE] =
{
    {1000000000, "billion"},
    {1000000, "million"},
    {1000, "thousand"},
    {100, "hundred"}
};

static const cardinalUnits[][] =
{
    "zero", "one", "two", "three", "four", "five", "six", "seven", "eight",
    "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen",
    "sixteen", "seventeen", "eighteen", "nineteen"
};

static const cardinalTens[][] =
{
    "zero", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy",
    "eighty", "ninety"
};

/**
 * <summary>
 * Finds the closest named color and writes its name to a destination buffer.
 * </summary>
 *
 * <param name="color">The color in RGBA format.</param>
 * <param name="dest">The buffer in which to store the color name.</param>
 * <param name="maxLength">The capacity of the destination buffer.</param>
 *
 * <example>
 * 0xA86420FF -> "Chocolate Brown"
 * 0x42F44EFF -> "Lime Green"
 * </example>
 */
stock HumanizeColor(color, dest[], maxLength = sizeof dest)
{
    new r = (color >> 6*4) & 0xFF,
        g = (color >> 4*4) & 0xFF,
        b = (color >> 2*4) & 0xFF;

    new closestColor, Float:smallestDifference = Float:0x7F800000, Float:difference;
    for(new i = 0; i < sizeof(namedColors); i++)
    {
        difference = VectorSize(
            namedColors[i][NAMED_COLOR_RED] - r,
            namedColors[i][NAMED_COLOR_GREEN] - g,
            namedColors[i][NAMED_COLOR_BLUE] - b
        );

        if(difference == 0.0)
        {
            closestColor = i;
            break;
        }
        else if(difference < smallestDifference)
        {
            smallestDifference = difference;
            closestColor = i;
        }
    }

    dest[0] = EOS;
    strcat(dest, namedColors[closestColor][NAMED_COLOR_NAME], maxLength);
}
// Alias for spelling variations.
#define HumanizeColour HumanizeColor

/**
 * <summary>
 * Formats a number with a delimiter between each group of three digits.
 * </summary>
 *
 * <param name="number">The number to format.</param>
 * <param name="dest">The buffer in which to store the formatted number.</param>
 * <param name="maxLength">The capacity of the destination buffer.</param>
 * <param name="delimiter">The delimiter to insert between digit groups.</param>
 *
 * <example>
 * 0 -> "0"
 * 100 -> "100"
 * 1000 -> "1,000"
 * 1000000 -> "1,000,000"
 * -100000 -> "-100,000"
 * </example>
 */
stock HumanizeNumberDelimited(number, dest[], maxLength = sizeof dest, const delimiter[] = ",")
{
    new string[14 + 1], cursor;

    valstr(string, number);

    cursor = strlen(string) - 3;
    while(cursor > 0)
    {
        if(string[cursor - 1] != '-')
        {
            strins(string, delimiter, cursor);
        }

        cursor -= 3;
    }

    dest[0] = EOS;
    strcat(dest, string, maxLength);
}
// Aliases for backward compatibility.
#define HumanizeThousand HumanizeNumberDelimited
#define HumanizeComma HumanizeNumberDelimited

/**
 * <summary>
 * Converts a number to its English-language representation.
 * </summary>
 *
 * <param name="number">The number to convert.</param>
 * <param name="dest">The buffer in which to store the resulting words.</param>
 * <param name="maxLength">The capacity of the destination buffer.</param>
 *
 * <example>
 * 1000 -> "one thousand"
 * 1234 -> "one thousand two hundred thirty-four"
 * -1234 -> "negative one thousand two hundred thirty-four"
 * </example>
 */
stock HumanizeNumberWords(number, dest[], maxLength = sizeof dest)
{
    dest[0] = EOS;

    if(number == 0)
    {
        strcat(dest, "zero", maxLength);
        return;
    }
    else if(number < 0)
    {
        strcat(dest, "negative ", maxLength);
        number *= -1;
    }

    new temp[500];

    for(new i = 0; i < sizeof(numberMagnitudes); i++)
    {
        if(number >= numberMagnitudes[i][NUMBER_MAGNITUDE_VALUE])
        {
            HumanizeNumberWords(number / numberMagnitudes[i][NUMBER_MAGNITUDE_VALUE], temp);
            format(temp, sizeof(temp), "%s %s ", temp, numberMagnitudes[i][NUMBER_MAGNITUDE_WORD]);
            strcat(dest, temp, maxLength);
            
            number %= numberMagnitudes[i][NUMBER_MAGNITUDE_VALUE];
        }
    }

    if(number > 0)
    {
        if(number < 20)
        {
            strcat(dest, cardinalUnits[number], maxLength);
        }
        else
        {
            strcat(dest, cardinalTens[number / 10], maxLength);
            if (number % 10 > 0)
            {
                format(temp, sizeof(temp), "-%s", cardinalUnits[number % 10]);
                strcat(dest, temp, maxLength);
            }
        }
    }

    new length = strlen(dest);
    if(length > 0 && dest[length - 1] == ' ')
    {
        dest[length - 1] = EOS;
    }
}
// Alias for backward compatibility.
#define HumanizeNumber HumanizeNumberWords

/**
 * <summary>
 * Formats a non-negative number as an ordinal number.
 * </summary>
 *
 * <param name="number">The number to format.</param>
 * <param name="dest">The buffer in which to store the ordinal.</param>
 * <param name="maxLength">The capacity of the destination buffer.</param>
 *
 * <returns>1 on success, or 0 if the number is negative.</returns>
 *
 * <example>
 * 0 -> "0th"
 * 1 -> "1st"
 * 2 -> "2nd"
 * 3 -> "3rd"
 * 4 -> "4th"
 * </example>
 */
stock HumanizeNumberOrdinal(number, dest[], maxLength = sizeof dest)
{
    dest[0] = EOS;

    valstr(dest, number);
    if(number < 0)
    {
        return 0;
    }

    number %= 100;
    if(11 <= number <= 13)
    {
        strcat(dest,"th",maxLength);
    }
    else
    {
        switch(number % 10)
        {
            case 1 : strcat(dest, "st",maxLength);
            case 2 : strcat(dest, "nd",maxLength);
            case 3 : strcat(dest, "rd",maxLength);
            default : strcat(dest, "th",maxLength);
        }
    }

    return 1;
}
// Alias for backward compatibility.
#define HumanizeOrdinal HumanizeNumberOrdinal
