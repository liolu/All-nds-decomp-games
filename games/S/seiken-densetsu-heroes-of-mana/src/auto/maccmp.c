#include "m2c.h"

s32 maccmp(u16 *mac1, u16 *mac2) {
    s32 i;
    u16 *ptr1;
    u16 *ptr2;
    u16 half2;
    u16 half1;

    ptr1 = mac1;
    ptr2 = mac2;
    i    = 0;
loop_1:
    half1 = *ptr1;
    ptr1  = (void *) ((u8 *) (u8 *) ptr1 + 2);
    half2 = *ptr2;
    ptr2  = (void *) ((u8 *) (u8 *) ptr2 + 2);
    if (half1 != half2) {
        return 1;
    }
    i += 1;
    if (i >= 3) {
        return 0;
    }
    goto loop_1;
}
