#include <a_samp>
#include <humanize>

#if debug == 0
    #error Tests require assertions; compile with -d1 or higher.
#endif

static testsPassed;
static testsFailed;

static AssertStringEquals(const testName[], const actual[], const expected[])
{
    if(strcmp(actual, expected) != 0)
    {
        printf("FAILED: %s (expected '%s', got '%s')", testName, expected, actual);
        testsFailed++;
    }
    else
    {
        testsPassed++;
    }
}

static AssertIntegerEquals(const testName[], actual, expected)
{
    if(actual != expected)
    {
        printf("FAILED: %s (expected %d, got %d)", testName, expected, actual);
        testsFailed++;
    }
    else
    {
        testsPassed++;
    }
}

main()
{
    // ---
    // HumanizeColor()
    // ---

    new color[32];

    HumanizeColor(0xA86420FF, color);
    AssertStringEquals("closest named color", color, "Chocolate Brown");

    HumanizeColor(0x42F44EFF, color);
    AssertStringEquals("second closest named color", color, "Lime Green");

    HumanizeColor(0x137A8EFF, color);
    AssertStringEquals("third closest named color", color, "Teal");

    HumanizeColor(0x000000FF, color);
    AssertStringEquals("exact named color", color, "Black");

    HumanizeColour(0xFF0000FF, color);
    AssertStringEquals("HumanizeColour alias", color, "Red");

    // ---
    // HumanizeNumberDelimited()
    // ---

    new delimited[32];

    HumanizeNumberDelimited(0, delimited);
    AssertStringEquals("delimited zero", delimited, "0");

    HumanizeNumberDelimited(999, delimited);
    AssertStringEquals("delimited value below one thousand", delimited, "999");

    HumanizeNumberDelimited(1000, delimited);
    AssertStringEquals("delimited one thousand", delimited, "1,000");

    HumanizeNumberDelimited(1234567890, delimited);
    AssertStringEquals("delimited large number", delimited, "1,234,567,890");

    HumanizeNumberDelimited(-100000, delimited);
    AssertStringEquals("delimited negative number", delimited, "-100,000");

    HumanizeNumberDelimited(1234567, delimited, sizeof(delimited), ".");
    AssertStringEquals("custom delimiter", delimited, "1.234.567");

    HumanizeThousand(1000, delimited);
    AssertStringEquals("HumanizeThousand alias", delimited, "1,000");

    HumanizeComma(1000, delimited);
    AssertStringEquals("HumanizeComma alias", delimited, "1,000");

    // ---
    // HumanizeNumberWords()
    // ---

    new words[500];

    HumanizeNumberWords(0, words);
    AssertStringEquals("zero in words", words, "zero");

    HumanizeNumberWords(19, words);
    AssertStringEquals("teen in words", words, "nineteen");

    HumanizeNumberWords(20, words);
    AssertStringEquals("multiple of ten in words", words, "twenty");

    HumanizeNumberWords(21, words);
    AssertStringEquals("hyphenated number in words", words, "twenty-one");

    HumanizeNumberWords(100, words);
    AssertStringEquals("exact hundred in words", words, "one hundred");

    HumanizeNumberWords(101, words);
    AssertStringEquals("hundred with remainder in words", words, "one hundred one");

    HumanizeNumberWords(1000, words);
    AssertStringEquals("exact thousand in words", words, "one thousand");

    HumanizeNumberWords(1234, words);
    AssertStringEquals("compound number in words", words, "one thousand two hundred thirty-four");

    HumanizeNumberWords(-12345, words);
    AssertStringEquals("negative number in words", words, "negative twelve thousand three hundred forty-five");

    HumanizeNumber(42, words);
    AssertStringEquals("HumanizeNumber alias", words, "forty-two");

    // ---
    // HumanizeNumberOrdinal()
    // ---

    new ordinal[16];

    HumanizeNumberOrdinal(0, ordinal);
    AssertStringEquals("zero ordinal", ordinal, "0th");

    HumanizeNumberOrdinal(1, ordinal);
    AssertStringEquals("first ordinal", ordinal, "1st");

    HumanizeNumberOrdinal(2, ordinal);
    AssertStringEquals("second ordinal", ordinal, "2nd");

    HumanizeNumberOrdinal(3, ordinal);
    AssertStringEquals("third ordinal", ordinal, "3rd");

    HumanizeNumberOrdinal(4, ordinal);
    AssertStringEquals("fourth ordinal", ordinal, "4th");

    HumanizeNumberOrdinal(11, ordinal);
    AssertStringEquals("eleventh ordinal", ordinal, "11th");

    HumanizeNumberOrdinal(12, ordinal);
    AssertStringEquals("twelfth ordinal", ordinal, "12th");

    HumanizeNumberOrdinal(13, ordinal);
    AssertStringEquals("thirteenth ordinal", ordinal, "13th");

    HumanizeNumberOrdinal(21, ordinal);
    AssertStringEquals("twenty-first ordinal", ordinal, "21st");

    HumanizeNumberOrdinal(112, ordinal);
    AssertStringEquals("one hundred twelfth ordinal", ordinal, "112th");

    AssertIntegerEquals("negative ordinal", HumanizeNumberOrdinal(-1, ordinal), 0);

    HumanizeOrdinal(42, ordinal);
    AssertStringEquals("HumanizeOrdinal alias", ordinal, "42nd");

    // ---
    // Summary
    // ---

    printf("PASSED: %d, FAILED: %d", testsPassed, testsFailed);
    assert(testsFailed == 0);
}
