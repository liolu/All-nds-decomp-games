#include "m2c.h"

M2C_UNK func_0200ecf4();                            /* extern */
extern s16 data_020a6258;

void func_0200ea90(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_020a6258 = 1;
        return;
    }
    func_0200ecf4();
}
