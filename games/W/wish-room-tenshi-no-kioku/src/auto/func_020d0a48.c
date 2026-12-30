#include "m2c.h"

typedef s32 (*ReadProc)(void *, s32, s32);

typedef struct {
    s8 sign;
    s8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
    u8 unk_25;
} Decimal;

typedef struct {
    char text[5];
} NanText;

typedef struct {
    char text[9];
} InfinityText;

typedef struct {
    NanText nan;
    InfinityText infinity;
} Models;

typedef enum {
    MAX_DIGITS = 14
} MaxDigits;

f64 func_020cdb7c(const char *);
f64 func_020d71b8(const Decimal *);
extern const u8 data_020e6eb4[];
extern const u16 data_020e6f34[];
extern const Models data_020e7034;
extern f32 data_020fd5b0;
extern f64 data_020fd5b8;

static inline s32 IsClass(s32 c, s32 mask) {
    return (c < 0 || c >= 0x80) ? 0 : (s32) (data_020e6f34[c] & mask);
}

static inline s32 ToUpper(s32 c) {
    return (c < 0 || c >= 0x80) ? c : (s32) data_020e6eb4[c];
}

f64 func_020d0a48(s32 maxWidth, ReadProc readProc, void *readArg, s32 *scanned, s32 *overflow) {
    s32 state    = 1;
    s32 hexState = 0;
    s32 count    = 0;
    s32 spaces   = 0;
    s32 c;
    Decimal decimal      = {0};
    s32 negative         = 0;
    s32 exponentNegative = 0;
    s32 exponent         = 0;
    s32 adjust           = 0;
    s32 signSeen         = 0;
    u8 *cursor;
    s32 hexExponent = 0;
    s32 hexNegative = 0;
    u32 digitCount  = 0;
    f64 result;
    s32 nibble;
    MaxDigits maxDigits;
    u8 high;
    u8 low;
    s32 value;
    u8 mantissa[8];

    *overflow = 0;
    c         = (count++, readProc(readArg, 0, 0));
    while (count <= maxWidth && c != -1 && !(state & 0x1800)) {
        switch (state) {
            case 1:
                if (IsClass(c, 0x100)) {
                    c = readProc(readArg, 0, 0);
                    spaces++;
                } else {
                    switch (ToUpper(c)) {
                        case '-':
                            negative = 1;
                        case '+':
                            c        = (count++, readProc(readArg, 0, 0));
                            signSeen = 1;
                            break;
                        case 'I':
                            c     = (count++, readProc(readArg, 0, 0));
                            state = 0x4000;
                            break;
                        case 'N':
                            c     = (count++, readProc(readArg, 0, 0));
                            state = 0x2000;
                            break;
                        default:
                            state = 2;
                            break;
                    }
                }
                break;
            case 0x4000: {
                s32 i              = 1;
                InfinityText model = data_020e7034.infinity;

                while (i < 8 && model.text[i] == ToUpper(c)) {
                    i++;
                    c = (count++, readProc(readArg, 0, 0));
                }
                if (i == 3 || i == 8) {
                    if (negative) {
                        result = -data_020fd5b0;
                    } else {
                        result = data_020fd5b0;
                    }
                    *scanned = spaces + i + signSeen;
                    return result;
                }
                state = 0x1000;
                break;
            }
            case 0x2000: {
                s32 i             = 1;
                s32 j             = 0;
                NanText model     = data_020e7034.nan;
                char argument[32] = {0};

                while (i < 4 && model.text[i] == ToUpper(c)) {
                    i++;
                    c = (count++, readProc(readArg, 0, 0));
                }
                if (i == 3 || i == 4) {
                    if (i == 4) {
                        while (j < 32 && (IsClass(c, 8) || IsClass(c, 1) || c == '.')) {
                            argument[j++] = c;
                            c             = (count++, readProc(readArg, 0, 0));
                        }
                        if (c != ')') {
                            state = 0x1000;
                            break;
                        } else {
                            j++;
                        }
                    }
                    argument[j] = 0;
                    if (negative) {
                        result = -func_020cdb7c(argument);
                    } else {
                        result = func_020cdb7c(argument);
                    }
                    *scanned = spaces + i + j + signSeen;
                    return result;
                }
                state = 0x1000;
                break;
            }
            case 2:
                if (c == '.') {
                    state = 0x10;
                    c     = (count++, readProc(readArg, 0, 0));
                    break;
                }
                if (!IsClass(c, 8)) {
                    state = 0x1000;
                    break;
                }
                if (c == '0') {
                    c = (count++, readProc(readArg, 0, 0));
                    if (ToUpper(c) == 'X') {
                        state    = 0x8000;
                        hexState = 1;
                    } else {
                        state = 4;
                    }
                    break;
                }
                state = 8;
                break;
            case 4:
                if (c == '0') {
                    c = (count++, readProc(readArg, 0, 0));
                    break;
                }
                state = 8;
                break;
            case 8:
                if (!IsClass(c, 8)) {
                    if (c == '.') {
                        state = 0x20;
                        c     = (count++, readProc(readArg, 0, 0));
                    } else {
                        state = 0x40;
                    }
                    break;
                }
                if (decimal.length < 20) {
                    decimal.text[decimal.length++] = c;
                } else {
                    adjust++;
                }
                c = (count++, readProc(readArg, 0, 0));
                break;
            case 0x10:
                if (!IsClass(c, 8)) {
                    state = 0x1000;
                    break;
                }
                state = 0x20;
                break;
            case 0x20:
                if (!IsClass(c, 8)) {
                    state = 0x40;
                    break;
                }
                if (decimal.length < 20) {
                    if (c != '0' || decimal.length) {
                        decimal.text[decimal.length++] = c;
                    }
                    adjust--;
                }
                c = (count++, readProc(readArg, 0, 0));
                break;
            case 0x40:
                if (ToUpper(c) == 'E') {
                    state = 0x80;
                    c     = (count++, readProc(readArg, 0, 0));
                    break;
                }
                state = 0x800;
                break;
            case 0x80:
                if (c == '+') {
                    c = (count++, readProc(readArg, 0, 0));
                } else if (c == '-') {
                    c                = (count++, readProc(readArg, 0, 0));
                    exponentNegative = 1;
                }
                state = 0x100;
                break;
            case 0x100:
                if (!IsClass(c, 8)) {
                    state = 0x1000;
                    break;
                }
                if (c == '0') {
                    state = 0x200;
                    c     = (count++, readProc(readArg, 0, 0));
                    break;
                }
                state = 0x400;
                break;
            case 0x200:
                if (c == '0') {
                    c = (count++, readProc(readArg, 0, 0));
                    break;
                }
                state = 0x400;
                break;
            case 0x400:
                if (!IsClass(c, 8)) {
                    state = 0x800;
                    break;
                }
                exponent = exponent * 10 + (c - '0');
                if (exponent > 0x7FFF) {
                    *overflow = 1;
                }
                c = (count++, readProc(readArg, 0, 0));
                break;
            case 0x8000:
                switch (hexState) {
                    case 1:
                        cursor    = mantissa;
                        maxDigits = MAX_DIGITS;
                        __builtin__clear(cursor, 8);
                        digitCount = 0;
                        nibble     = 0;
                        hexState   = 2;
                        c          = (count++, readProc(readArg, 0, 0));
                        break;
                    case 2:
                        if (c == '0') {
                            c = (count++, readProc(readArg, 0, 0));
                            break;
                        }
                        hexState = 4;
                        break;
                    case 4:
                        if (!IsClass(c, 0x400)) {
                            if (c == '.') {
                                hexState = 8;
                                c        = (count++, readProc(readArg, 0, 0));
                            } else {
                                hexState = 0x10;
                            }
                            break;
                        }
                        if (digitCount < maxDigits) {
                            digitCount++;
                            high  = cursor[nibble / 2];
                            value = ToUpper(c);
                            if (value >= 'A') {
                                value = value - 'A' + 10;
                            } else {
                                value -= '0';
                            }
                            low = value;
                            if (nibble % 2 != 0) {
                                high |= low;
                            } else {
                                high |= (u8) (low << 4);
                            }
                            cursor[nibble++ / 2] = high;
                            c                    = (count++, readProc(readArg, 0, 0));
                        } else {
                            c = (count++, readProc(readArg, 0, 0));
                        }
                        break;
                    case 8:
                        if (!IsClass(c, 0x400)) {
                            hexState = 0x10;
                            break;
                        }
                        if (digitCount < maxDigits) {
                            high  = cursor[nibble / 2];
                            value = ToUpper(c);
                            if (value >= 'A') {
                                value = value - 'A' + 10;
                            } else {
                                value -= '0';
                            }
                            low = value;
                            if (nibble % 2 != 0) {
                                high |= low;
                            } else {
                                high |= (u8) (low << 4);
                            }
                            cursor[nibble++ / 2] = high;
                            c                    = (count++, readProc(readArg, 0, 0));
                        } else {
                            c = (count++, readProc(readArg, 0, 0));
                        }
                        break;
                    case 0x10:
                        if (ToUpper(c) == 'P') {
                            hexState = 0x20;
                            c        = (count++, readProc(readArg, 0, 0));
                        } else {
                            state = 0x800;
                        }
                        break;
                    case 0x20:
                        if (c == '-') {
                            hexNegative = 1;
                        } else if (c != '+') {
                            readProc(readArg, c, 1);
                            count--;
                        }
                        hexState = 0x40;
                        c        = (count++, readProc(readArg, 0, 0));
                        break;
                    case 0x40:
                        if (!IsClass(c, 8)) {
                            state = 0x1000;
                            break;
                        }
                        if (c == '0') {
                            hexState = 0x80;
                            c        = (count++, readProc(readArg, 0, 0));
                            break;
                        }
                        hexState = 0x100;
                        break;
                    case 0x80:
                        if (c == '0') {
                            c = (count++, readProc(readArg, 0, 0));
                            break;
                        }
                        hexState = 0x100;
                        break;
                    case 0x100:
                        if (!IsClass(c, 8)) {
                            state = 0x800;
                            break;
                        }
                        hexExponent = hexExponent * 10 + (c - '0');
                        if (exponent > 0x7FFF) {
                            *overflow = 1;
                        }
                        c = (count++, readProc(readArg, 0, 0));
                        break;
                }
                break;
        }
    }
    if (state != 0x8000 ? !(state & 0xE2C) : !(count - 1 > 2 && (hexState & 0x18E))) {
        *scanned = 0;
    } else {
        *scanned = count - 1 + spaces;
    }
    readProc(readArg, c, 1);
    if (hexState == 0) {
        s32 length;
        u8 *text;

        if (exponentNegative) {
            exponent = -exponent;
        }
        length = decimal.length;
        text   = &decimal.text[length];
        while (length-- && *--text == '0') {
            adjust++;
        }
        decimal.length = length + 1;
        if (decimal.length == 0) {
            decimal.text[decimal.length++] = '0';
        }
        exponent += adjust;
        if (exponent < -0x8000 || exponent > 0x7FFF) {
            *overflow = 1;
        }
        if (*overflow) {
            if (exponentNegative) {
                return 0.0;
            }
            return negative ? -data_020fd5b8 : data_020fd5b8;
        }
        decimal.exponent = exponent;
        result           = func_020d71b8(&decimal);
        if (result != 0.0 && result < 2.2250738585072014e-308) {
            *overflow = 1;
        } else if (result > 1.7976931348623157e+308) {
            *overflow = 1;
            result    = data_020fd5b8;
        }
        if (negative && (state & 0xE2C)) {
            result = -result;
        }
        return result;
    } else {
        f64 number;
        u32 shift;
        u32 bits;
        u8 part;
        s32 k;
        s32 target;
        u8 *bytes;
        u8 lead;
        u8 carry;
        u8 piece;
        u8 swap;
        s32 from;
        u32 field;
        s32 to;

        bytes = (u8 *) &number;
        if (hexNegative) {
            hexExponent = -hexExponent;
        }
        lead = mantissa[0];
        hexExponent += digitCount * 4;
        for (shift = 0; shift < 4 && !(lead & (0x80 >> shift)); shift++) {
            hexExponent--;
        }
        shift++;
        if (shift != 0) {
            carry = 0;
            for (cursor = &mantissa[7]; cursor >= mantissa; cursor--) {
                part    = *cursor;
                *cursor = carry | (part << shift);
                carry   = part >> (8 - shift);
            }
        }
        __builtin__clear(bytes, 8);
        bits   = 0;
        target = 12;
        to     = 1;
        from   = 0;
        for (; bits < 52; bits += 8) {
            piece = mantissa[(u32) from];
            if (bits + 8 > 52) {
                piece &= 0xFF << (52 - bits);
            }
            bytes[to] |= (u8) (piece >> (target & 7));
            to++;
            bytes[to] |= (u8) (piece << (8 - (target & 7)));
            target += 8;
            from++;
        }
        hexExponent += 0x3FE;
        if (hexExponent & ~0x7FF) {
            *overflow = 1;
            return 0.0;
        }
        field = hexExponent << 21;
        bytes[0] |= field >> 25;
        bytes[1] |= field >> 17;
        if (negative) {
            bytes[0] |= 0x80;
        }
        for (k = 0; k < 4; k++) {
            swap         = bytes[k];
            bytes[k]     = bytes[7 - k];
            bytes[7 - k] = swap;
        }
        return *(f64 *) bytes;
    }
}
