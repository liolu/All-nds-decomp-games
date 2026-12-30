/* compiler: 2.0/sp1 */
#include "m2c.h"

typedef struct {
    u8 justification;
    u8 sign_options;
    u8 precision_specified;
    u8 alternate_form;
    u8 argument_options;
    u8 conversion_char;
    s32 field_width;
    s32 precision;
} print_format;

char *longlong2str(s64 num, char *buff, print_format format) {
    u64 unsigned_num;
    u64 base;
    char *cursor;
    s32 digit;
    s32 digits;
    s32 minus     = 0;
    s32 precision = format.precision;
    u8 alternate  = format.alternate_form;
    s32 width     = format.field_width;
    s32 sign      = format.sign_options;
    u8 conversion = format.conversion_char;

    cursor    = buff;
    *--cursor = 0;
    digits    = 0;
    if (num == 0 && precision == 0 && !(alternate && conversion == 'o')) {
        return cursor;
    }
    switch (conversion) {
        case 'd':
        case 'i':
            base = 10;
            if (num < 0) {
                if (num != 0x8000000000000000LL) {
                    num = -num;
                }
                minus = 1;
            }
            break;
        case 'o':
            base = 8;
            sign = 0;
            break;
        case 'u':
            base = 10;
            sign = 0;
            break;
        case 'x':
        case 'X':
            base = 16;
            sign = 0;
            break;
    }
    unsigned_num = num;
    do {
        digit = unsigned_num % base;
        unsigned_num /= base;
        if (digit < 10) {
            digit += '0';
        } else if (conversion == 'x') {
            digit += 'a' - 10;
        } else {
            digit += 'A' - 10;
        }
        *--cursor = digit;
        ++digits;
    } while (unsigned_num != 0);
    if (base == 8 && alternate && *cursor != '0') {
        *--cursor = '0';
        ++digits;
    }
    if (format.justification == 2) {
        precision = width;
        if (minus || sign) {
            --precision;
        }
        if (base == 16 && alternate) {
            precision -= 2;
        }
    }
    if (buff - cursor + precision > 509) {
        return 0;
    }
    if (digits < precision) {
        do {
            *--cursor = '0';
        } while (++digits < precision);
    }
    if (base == 16 && alternate) {
        *--cursor = conversion;
        *--cursor = '0';
    }
    if (minus) {
        *--cursor = '-';
    } else if (sign == 1) {
        *--cursor = '+';
    } else if (sign == 2) {
        *--cursor = ' ';
    }
    return cursor;
}
