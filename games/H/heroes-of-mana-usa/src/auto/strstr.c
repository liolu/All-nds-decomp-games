#include "m2c.h"
u8 *strstr(u8 *str, u8 *sub) {
    u8 first, cur, subChar;
    u8 *next, *subPtr, *strPtr;
    if (sub == NULL || (first = *sub) == 0) {
        return str;
    }
    cur  = *str;
    next = str + 1;
    while (cur != 0) {
        if (cur == first) {
            subPtr = sub + 1;
            strPtr = next;
            do {
                subChar = *subPtr++;
                cur     = *strPtr++;
                if (cur != subChar) {
                    break;
                }
            } while (cur != 0);
            if (subChar == 0) {
                return next - 1;
            }
        }
        cur = *next++;
    }
    return NULL;
}
