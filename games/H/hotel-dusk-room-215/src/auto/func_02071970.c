#include "m2c.h"

s32 func_020718e4();

s32 func_02071970(s8 c) {
    s32 key = func_020718e4(c);
    s8 result;

    if (c >= 'A' && c <= 'Z') {
        result = c - key;
        if (result < 'A') {
            result += 26;
            return result;
        }
        return result;
    }
    if (c >= 'a' && c <= 'z') {
        result = c - key;
        if (result < 'a') {
            result += 26;
            return result;
        }
        return result;
    }
    return c == ' ' ? ' ' : 0;
}
