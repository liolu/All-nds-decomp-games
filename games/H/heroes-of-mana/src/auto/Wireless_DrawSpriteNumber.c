#include "m2c.h"

void Wireless_DrawSprite(s32, s32, u16, s32);

void Wireless_DrawSpriteNumber(u32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 prio, u32 digitAnim) {
    u16 buf[10];
    u32 divisor;
    s32 exponent;
    s32 i;
    s32 lastDigit;
    if (numDigits > 8) {
        numDigits = 8;
    }
    exponent = numDigits - 1;
    divisor  = 1;
    i        = 0;
    if (exponent > 0) {
        do {
            i++;
            divisor *= 10;
        } while (i < exponent);
    }
    i = 0;
    if (numDigits > 0) {
        do {
            {
                u32 digit = val / divisor;
                buf[i]    = digit + digitAnim;
            }
            val     = val % divisor;
            divisor = divisor / 10;
            i++;
        } while (i < numDigits);
    }
    if (blankZeros != 0) {
        lastDigit = numDigits - 1;
        i         = 0;
        if (lastDigit > 0) {
            do {
                if (digitAnim != buf[i]) {
                    break;
                }
                buf[i] = 0;
                i++;
            } while (i < lastDigit);
        }
    }
    i = 0;
    if (numDigits <= 0) {
        return;
    }
    do {
        if (buf[i] != 0) {
            Wireless_DrawSprite(x, y, buf[i], prio);
        }
        i++;
        x += 8;
    } while (i < numDigits);
}
