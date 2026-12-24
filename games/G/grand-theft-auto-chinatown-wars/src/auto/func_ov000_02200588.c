/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ab55c();                       /* extern */
M2C_UNK func_020b62b4();            /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe3;

void func_ov000_02200588(void *arg0) {
    s32 temp_r1;

    if ((func_020ab55c(&data_021ebfe3) != 0) && (M2C_FIELD(arg0, s32 *, 0x3D8) == 0)) {
        func_020b62b4(arg0, 1, -1);
        M2C_FIELD(arg0, s32 *, 0x3D8) = func_020b7774(0x50, 0xAA);
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3D8);
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x3D8) = (s32) (temp_r1 - 1);
    }
}
