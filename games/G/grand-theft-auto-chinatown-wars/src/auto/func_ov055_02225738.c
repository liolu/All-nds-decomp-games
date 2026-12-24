/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov055_02225778();
s32 func_020a68fc();
s32 func_02016cd0();
void func_02016c80();
void func_ov055_02225738(s32 arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x58) != 0) && (func_ov055_02225778(arg0) != 0) && (func_020a68fc(arg0 + 0x1C) < 0x32)) {
        M2C_FIELD(arg0, s8 *, 0x54) = 1;
        if (func_02016cd0(arg0 + 0x30) != 0) {
            func_02016c80(arg0 + 0x30);
        }
    }
}
