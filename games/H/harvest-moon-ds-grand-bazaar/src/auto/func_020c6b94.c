#include "m2c.h"

M2C_UNK func_020c6ee4();                            /* extern */
extern s16 data_0227a064;

void func_020c6b94(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_0227a064 = 1;
        return;
    }
    func_020c6ee4();
}
