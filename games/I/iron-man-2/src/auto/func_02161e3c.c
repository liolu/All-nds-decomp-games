/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b044();                            /* extern */
extern s16 data_021b5870;

void func_02161e3c(s32 arg0, s32 arg1) {
    if ((0x3F & arg1) == 1) {
        data_021b5870 = 1;
        return;
    }
    func_0216b044();
}
