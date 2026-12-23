/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210f944();                            /* extern */
extern s16 data_02164670;

void func_02107b18(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_02164670 = 1;
        return;
    }
    func_0210f944();
}
