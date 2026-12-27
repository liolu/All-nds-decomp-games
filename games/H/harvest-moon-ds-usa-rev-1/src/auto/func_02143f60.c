#include "m2c.h"

M2C_UNK func_02143fc8();                            /* extern */
extern M2C_UNK data_022c9fe4;

void func_02143f60(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        M2C_FIELD(&data_022c9fe4, s16 *, 2) = 1;
        return;
    }
    func_02143fc8();
}
