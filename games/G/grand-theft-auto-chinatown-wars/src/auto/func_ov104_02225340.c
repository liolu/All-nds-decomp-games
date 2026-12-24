/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov104_02225390();
s32 func_02016cd0();
void func_02016c80();
void func_ov104_022253a0();
void func_ov104_02225340(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    if (func_ov104_02225390(arg0) != 0) {
        if (func_02016cd0(arg0 + 0x30) != 0) {
            func_02016c80(arg0 + 0x30);
        }
        func_ov104_022253a0(arg0, 1);
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x38) != 0) && (func_02016cd0(arg0 + 0x30) != 0)) {
        func_02016c80(arg0 + 0x30);
    }
}
