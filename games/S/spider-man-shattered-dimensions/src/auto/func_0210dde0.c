/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f944();                            /* extern */
extern s16 data_02164fe8;

void func_0210dde0(s32 arg0, s32 arg1) {
    if (((u32) ((0x7F00 & arg1) << 8) >> 0x10) == 0x10) {
        data_02164fe8 = 1;
        return;
    }
    func_0210f944();
}
