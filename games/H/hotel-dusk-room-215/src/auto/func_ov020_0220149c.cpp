#include "m2c.h"
extern "C" {
void func_ov020_0220149c(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        *(volatile s32 *) 0x04000000 = (*(volatile s32 *) 0x04000000 & ~0xE000) | (arg2 << 0xD);
        return;
    }
    *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & ~0xE000) | (arg2 << 0xD);
}
}
