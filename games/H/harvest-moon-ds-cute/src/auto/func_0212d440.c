#include "m2c.h"

M2C_UNK func_0212d4a8();                            /* extern */
extern M2C_UNK data_022d0b58;

void func_0212d440(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        M2C_FIELD(&data_022d0b58, s16 *, 2) = 1;
        return;
    }
    func_0212d4a8();
}
