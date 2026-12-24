/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();           /* extern */
extern M2C_UNK data_ov000_022170a4;

void func_ov000_0220b210(void *arg0, s32 arg1) {
    func_02016cf0(arg0, &data_ov000_022170a4);
    if (M2C_FIELD(arg0, s32 *, 0x1C) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s32 *, 0x54) = -1;
    }
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    M2C_FIELD(arg0, s8 *, 0x60) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x54) != -1) {
        M2C_FIELD(arg0, s8 *, 0x61) = 1;
    }
}
