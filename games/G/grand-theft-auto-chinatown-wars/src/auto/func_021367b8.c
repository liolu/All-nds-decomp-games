#include "m2c.h"

M2C_UNK func_02136a60();                            /* extern */
extern s16 data_021f9824;

void func_021367b8(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021f9824 = 1;
        return;
    }
    func_02136a60();
}
