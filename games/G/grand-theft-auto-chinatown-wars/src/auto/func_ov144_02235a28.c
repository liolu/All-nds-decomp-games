/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov144_02235be8();                    /* extern */
M2C_UNK func_ov144_02236584();                      /* extern */
extern s32 data_027e02cc;

void func_ov144_02235a28(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x458) == 0) {
        M2C_FIELD(arg0, s32 *, 0x458) = 2;
        M2C_FIELD(arg0, s32 *, 0x454) = (s32) data_027e02cc;
        func_ov144_02236584();
    }
    if (func_ov144_02235be8(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 4;
    }
}
