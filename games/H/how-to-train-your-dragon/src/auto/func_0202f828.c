/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f124();                            /* extern */
M2C_UNK func_0202f6bc();                      /* extern */
M2C_UNK func_0202f858();                      /* extern */
M2C_UNK func_0202f984();                            /* extern */
M2C_UNK func_020b38c4();                            /* extern */
s32 func_020b3914();                                /* extern */
s32 func_020b3ab0();                                /* extern */

void func_0202f828(void *arg0) {
    if (func_020b3914() != 0) {
        func_020b38c4();
        func_0202f984();
        func_0202f124();
    }
    func_0202f858(arg0);
    M2C_FIELD(arg0, s32 *, 0xA00) = func_020b3ab0();
    func_0202f6bc(arg0);
}
