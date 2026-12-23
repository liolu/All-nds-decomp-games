/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b044();                            /* extern */
extern s16 data_021b61ec;

void func_021693e8(s32 arg0, s32 arg1) {
    if (((u32) ((0x7F00 & arg1) << 8) >> 0x10) == 0x10) {
        data_021b61ec = 1;
        return;
    }
    func_0216b044();
}
