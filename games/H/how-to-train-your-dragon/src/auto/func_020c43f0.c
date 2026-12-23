/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf16c();                            /* extern */
extern s16 data_0210f4ec;

void func_020c43f0(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_0210f4ec = 1;
        return;
    }
    func_020cf16c();
}
