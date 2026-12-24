/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020db394();                             /* extern */
extern s32 data_027e06f8;

void func_020b4db0(void *arg0) {
    u32 temp_r0;
    u32 temp_r2;
    void *temp_r1;
    void *temp_r2_2;

    if ((data_027e06f8 != 0) && ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), u32 *, 0x10) < 0xFAU)) {
        temp_r0 = func_020db394(data_027e06f8 + 0x298);
        temp_r2 = M2C_FIELD(arg0, u32 *, 8);
        if (temp_r2 > temp_r0) {
            temp_r1                         = M2C_FIELD(arg0, void **, 4);
            M2C_FIELD(temp_r1, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r1, u32 *, 0x10) + temp_r2);
        } else {
            temp_r2_2                         = M2C_FIELD(arg0, void **, 4);
            M2C_FIELD(temp_r2_2, u32 *, 0x10) = (u32) (M2C_FIELD(temp_r2_2, u32 *, 0x10) + temp_r0);
        }
        M2C_FIELD(arg0, u32 *, 8) = 0U;
    }
}
