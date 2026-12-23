/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020aeb50();                            /* extern */
extern s16 data_020f2590;

void func_020a6b40(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_020f2590 = 1;
        return;
    }
    func_020aeb50();
}
