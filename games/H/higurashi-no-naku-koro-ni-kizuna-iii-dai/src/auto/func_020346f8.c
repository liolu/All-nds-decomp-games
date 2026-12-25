#include "m2c.h"

void func_020331d4();
extern s32 data_02108bcc[];

void func_020346f8(void) {
    s32 i;
    u8 flags;

    func_020331d4(1);
    i = 0;
    goto check;
loop:
    if (data_02108bcc[i] != 0) {
        flags                                   = M2C_FIELD(data_02108bcc[i], u8 *, 0x3C);
        flags                                   = (u8) ((flags & ~1) | 1);
        M2C_FIELD(data_02108bcc[i], u8 *, 0x3C) = flags;
    }
    i++;
check:
    if (i < 6) {
        goto loop;
    }
}
