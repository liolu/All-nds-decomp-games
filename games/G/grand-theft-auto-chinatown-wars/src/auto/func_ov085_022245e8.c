/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
s32 func_02016cd0();
void func_02016c80();
void func_ov085_022245e8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x3F4) = (s32) (M2C_FIELD(arg0, s32 *, 0x3F4) - 1);
    if (M2C_FIELD(arg0, s32 *, 0x3F4) == 0) {
        func_020af454(arg0);
        if (func_02016cd0(arg0 + 0x3F8) != 0) {
            func_02016c80(arg0 + 0x3F8);
        }
    }
}
