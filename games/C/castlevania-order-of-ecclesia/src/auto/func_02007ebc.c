#include "m2c.h"

M2C_UNK func_0200820c();                            /* extern */
extern s16 data_020f6f6c;

void func_02007ebc(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020f6f6c = 1;
        return;
    }
    func_0200820c();
}
