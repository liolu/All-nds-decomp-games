/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bb70();                            /* extern */
extern s16 data_02064968;

void func_02019de8(s32 arg0, s32 arg1) {
    if (((u32) ((0x7F00 & arg1) << 8) >> 0x10) == 0x10) {
        data_02064968 = 1;
        return;
    }
    func_0201bb70();
}
