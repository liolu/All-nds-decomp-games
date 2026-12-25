/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Compares two strings, a word at a time when both have the same alignment. */
int func_02013a64(const char *str1, const char *str2) {
    const u8 *left  = (const u8 *) str1;
    const u8 *right = (const u8 *) str2;
    u32 k1;
    u32 k2;
    u32 x;
    u32 y;
    u32 z;
    int align;
    int diff;

    x    = *left;
    diff = x - *right;
    if (diff != 0) {
        return diff;
    }
    align = (int) left & 3;
    if (((int) right & 3) == align) {
        if (align != 0) {
            if (x == 0) {
                return 0;
            }
            for (align = 3 - align; align != 0; align--) {
                x    = *++left;
                diff = x - *++right;
                if (diff != 0) {
                    return diff;
                }
                if (x == 0) {
                    return 0;
                }
            }
            left++;
            right++;
        }
        k1 = 0x80808080;
        k2 = 0xFEFEFEFF;
        x  = *(u32 *) left;
        z  = x + k2;
        z &= ~x;
        z &= k1;
        y = *(u32 *) right;
        if (z == 0) {
            while (x == y) {
                left += 4;
                x = *(u32 *) left;
                right += 4;
                y = *(u32 *) right;
                if ((x + k2) & k1) {
                    goto check;
                }
            }
            left--;
            right--;
            goto bytes;
        }
    check:
        x    = *left;
        diff = x - *right;
        if (diff != 0) {
            return diff;
        }
    }
bytes:
    if (x == 0) {
        return 0;
    }
    do {
        x    = *++left;
        diff = x - *++right;
        if (diff != 0) {
            return diff;
        }
    } while (x != 0);
    return 0;
}
