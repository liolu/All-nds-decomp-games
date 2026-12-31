/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x41C];
    s32 cur;
    s32 prev;
    u8 pad1[0x438 - 0x420 - 4];
    s32 state;
} Dev;

void func_02078b0c(Dev *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = arg0->cur;
    if (temp_r3 == arg1 && arg2 != 1) {
        return;
    }
    arg0->prev = temp_r3;
    arg0->cur = arg1;
    if (arg0->state == 0 || arg0->state == 3) {
        arg0->state = 1;
    } else {
        arg0->state = 2;
    }
}
