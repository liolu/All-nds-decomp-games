/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov105_02227460();                      /* extern */

void func_ov105_02227438(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x194) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        func_ov105_02227460();
    }
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
}
