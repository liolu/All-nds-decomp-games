#include "m2c.h"

M2C_UNK func_0202cfc0();                            /* extern */
extern s16 data_02101380;

void func_0202cd58(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_02101380 = 1;
        return;
    }
    func_0202cfc0();
}
