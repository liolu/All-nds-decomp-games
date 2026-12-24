/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02094f20();
void func_02095074();
extern s32 data_027e02d0;

void func_020951a4(s32 arg0) {
    u16 temp_r2;

    if (func_02094f20(arg0) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x2E) != 0) {
            M2C_FIELD(arg0, u16 *, 0x26) = (u16) (M2C_FIELD(arg0, u16 *, 0x26) + 1);
            M2C_FIELD(arg0, u8 *, 0x2E)  = 0U;
            M2C_FIELD(arg0, u8 *, 0x2D)  = 1U;
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) (data_027e02d0 + 0x3C);
            temp_r2                      = M2C_FIELD(arg0, u16 *, 0x26);
            if (temp_r2 == 1) {
                func_02095074(arg0, 0x332, (s32) temp_r2);
            } else {
                func_02095074(arg0, 0x32D, (s32) temp_r2);
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x2D) != 0) &&
            ((M2C_FIELD(arg0, u8 *, 0x2F) != 0) || ((s32) data_027e02d0 > (s32) M2C_FIELD(arg0, s32 *, 0x20)))) {
            M2C_FIELD(arg0, u8 *, 0x2D)  = 0U;
            M2C_FIELD(arg0, u16 *, 0x26) = 0U;
        }
        M2C_FIELD(arg0, u8 *, 0x2F) = 0U;
    }
}
