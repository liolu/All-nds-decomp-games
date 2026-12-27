/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    s16 unk_02;
    u8 unk_04;
    u8 digits[1];
} Counter;

void func_0201a1ac(Counter *arg0, s32 arg1) {
    u8 *first = arg0->digits;
    u8 *p     = first + arg1 - 1;
    while (1) {
        u8 c = *p;
        if (c < 9) {
            *p = c + 1;
            return;
        }
        if (p == first) {
            *p = 1;
            arg0->unk_02 += 1;
            return;
        }
        *p-- = 0;
    }
}
