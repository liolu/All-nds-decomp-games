#include "m2c.h"

M2C_UNK func_02007958();                            /* extern */
extern s16 data_0212dfe4;

void func_02007608(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0212dfe4 = 1;
        return;
    }
    func_02007958();
}
