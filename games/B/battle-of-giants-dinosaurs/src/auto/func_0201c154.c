/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02019574();                     /* extern */
M2C_UNK func_020286f8();                    /* extern */

void func_0201c154(s32 arg0, void *arg1) {
    if (arg0 == 0) {
        M2C_FIELD(arg1, s32 *, 0x4C) = 8;
        return;
    }
    func_020286f8(func_02019574(arg1, 2), 1);
}
