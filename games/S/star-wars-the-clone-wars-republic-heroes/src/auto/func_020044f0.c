/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020044dc();                 /* extern */

void func_020044f0(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 0x18) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        func_020044dc(arg0, 0);
    }
}
