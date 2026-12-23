/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */

void func_02079ab0(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, s8 *, 0x18) != arg1) {
        M2C_FIELD(arg0, s8 *, 0x18) = arg1;
        func_020799a8(arg0, 0x4000);
    }
}
