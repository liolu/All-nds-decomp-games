/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

void *func_02039424();                              /* extern */
M2C_UNK func_02047b78(M2C_UNK);                     /* extern */
M2C_UNK func_02047bb8();                            /* extern */
s32 func_02047bf0();                                /* extern */
u8 *func_02074df0(void *, s8, s8);                  /* extern */
M2C_UNK func_0209d898(void *, void *);              /* extern */
void *func_0209d8d4();                              /* extern */

s32 func_02092a0c(void *arg0) {
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;

    temp_r0                        = func_02039424();
    M2C_FIELD(arg0, s32 *, 0x2A1C) = -1;
    M2C_FIELD(arg0, s8 *, 0x2A20)  = 0;
    temp_r0_2 = *func_02074df0(arg0 + 0xC, M2C_FIELD(temp_r0, s8 *, 0x654), M2C_FIELD(temp_r0, s8 *, 0x655));
    if (temp_r0_2 == 0x12) {
        M2C_FIELD(arg0, s32 *, 0x2A1C) = 0xA;
        M2C_FIELD(arg0, s8 *, 0x2A20)  = 0;
        return 1;
    }
    if (temp_r0_2 == 0x18) {
        M2C_FIELD(arg0, s32 *, 0x2A1C) = 0xB;
        M2C_FIELD(arg0, s8 *, 0x2A20)  = 0;
        temp_r0_3                      = func_0209d8d4();
        if (temp_r0_3 != NULL) {
            func_0209d898(arg0 + 0x29C8, temp_r0_3);
            if ((s32) M2C_FIELD(temp_r0_3, s32 *, 4) <= 0xA) {
                func_02047b78(1);
            } else {
                func_02047b78(0);
            }
        } else if (func_02047bf0() != 0) {
            func_02047bb8();
        }
        return 1;
    }
    if (((u32) temp_r0_2 >= 0xDU) && ((u32) temp_r0_2 <= 0x10U)) {
        M2C_FIELD(arg0, s32 *, 0x2A1C) = 0xF;
        M2C_FIELD(arg0, s8 *, 0x2A20)  = 0;
        return 1;
    }
    temp_r0_4 = func_0209d8d4();
    if (temp_r0_4 != NULL) {
        func_0209d898(arg0 + 0x29C8, temp_r0_4);
        if ((s32) M2C_FIELD(temp_r0_4, s32 *, 4) <= 0xA) {
            func_02047b78(1);
        } else {
            func_02047b78(0);
        }
    } else if (func_02047bf0() != 0) {
        func_02047bb8();
    }
    return 0;
}
