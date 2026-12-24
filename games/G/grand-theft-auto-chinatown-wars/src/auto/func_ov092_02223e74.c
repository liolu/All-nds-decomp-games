/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov092_02223294();
void func_ov092_02223e74(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0x26)) {
        M2C_FIELD(arg0, u8 *, 0x26) = arg1;
        func_020af454((s32) arg0);
        func_ov092_02223294((s32) arg0);
    }
}
