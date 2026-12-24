/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010250();              /* extern */
M2C_UNK func_020e78fc();                    /* extern */
M2C_UNK func_020e79e0();                    /* extern */
extern M2C_UNK data_0217be40;

s32 func_020e5d30(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s8 temp_r0;
    s8 temp_r0_2;
    s8 temp_r1;
    s8 temp_r1_2;
    s8 temp_r2;
    u32 temp_r1_3;

    temp_r0 = M2C_FIELD(arg0, s8 *, 3);
    switch (temp_r0) {                              /* irregular */
        case 1:
            if ((u32) M2C_FIELD(arg0, u16 *, 0) < 0xAU) {
                func_020e78fc(arg2, arg3);
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                if ((s32) M2C_FIELD(arg0, s8 *, 2) > 0) {
                    M2C_FIELD(arg0, s8 *, 2) = 0;
                }
                temp_r1 = M2C_FIELD(arg0, s8 *, 2);
                if ((s32) temp_r1 > -0x28) {
                    M2C_FIELD(arg0, s8 *, 2) = (s8) (temp_r1 - 5);
                }
            }
            break;
        case 2:
            if ((u32) M2C_FIELD(arg0, u16 *, 0) >= arg1) {
                M2C_FIELD(arg0, s8 *, 3) = 0;
            } else {
                M2C_FIELD(arg0, s8 *, 2) = 0xA;
            }
            break;
        case 3:
            if (((u32) M2C_FIELD(arg0, u16 *, 0) >= arg1) || (temp_r0_2 = M2C_FIELD(arg0, s8 *, 2), ((s32) temp_r0_2 < 0xA))) {
                M2C_FIELD(arg0, s8 *, 3) = 1;
                M2C_FIELD(arg0, s8 *, 2) = 0;
            } else if ((s32) temp_r0_2 > 0xA) {
                M2C_FIELD(arg0, s8 *, 2) = (s8) (temp_r0_2 - 5);
            }
            break;
    }
    temp_r2 = M2C_FIELD(arg0, s8 *, 2);
    if (temp_r2 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + (u16) temp_r2);
    temp_r1_2                 = M2C_FIELD(arg0, s8 *, 2);
    if ((s32) temp_r1_2 < 0) {
        if ((u32) M2C_FIELD(arg0, u16 *, 0) > arg1) {
            if ((s32) temp_r1_2 < -1) {
                func_02010250(&data_0217be40, arg2);
            }
            M2C_FIELD(arg0, u16 *, 0) = 0U;
            M2C_FIELD(arg0, s8 *, 2)  = 0;
        }
    } else if ((u32) M2C_FIELD(arg0, u16 *, 0) > arg1) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) arg1;
        temp_r1_3                 = 0 - M2C_FIELD(arg0, s8 *, 2);
        M2C_FIELD(arg0, s8 *, 2)  = (s8) ((s32) (temp_r1_3 + (temp_r1_3 >> 0x1F)) >> 1);
    }
    func_020e79e0(arg2, arg3);
    return 1;
}
