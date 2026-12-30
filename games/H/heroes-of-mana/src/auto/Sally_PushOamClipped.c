#include "m2c.h"

void Sally_PushOam(s32, s32, s32, s32, s32, s32, s32, s32);

void Sally_PushOamClipped(s32 a0, s32 a1, s32 a2, s32 a3, s32 s4, s32 s5, s32 s6, s32 s7) {
    if (a1 <= 0x18) {
        return;
    }
    if (a1 > 0xA0) {
        return;
    }
    Sally_PushOam(a0, a1, a2, a3, s4, s5, s6, s7);
}
