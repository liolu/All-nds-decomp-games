/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aeb50();                            /* extern */
extern s16 data_020f2f08;

void func_020acf20(s32 arg0, s32 arg1) {
    if (((u32) ((0x7F00 & arg1) << 8) >> 0x10) == 0x10) {
        data_020f2f08 = 1;
        return;
    }
    func_020aeb50();
}
