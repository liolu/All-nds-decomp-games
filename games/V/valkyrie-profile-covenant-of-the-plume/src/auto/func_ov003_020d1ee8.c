#include "m2c.h"

M2C_UNK func_0207d624();             /* extern */
M2C_UNK func_ov003_020d1508();                /* extern */
M2C_UNK func_ov003_020d181c();                /* extern */

void func_ov003_020d1ee8(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    u16 temp_r3;
    u16 temp_r3_2;
    u8 temp_r0;
    u8 temp_r2;
    u8 temp_r2_3;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r2_2;
    void *temp_r2_4;

    if (M2C_FIELD(arg0, u8 *, 0x2E0) == 0) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x2D8);
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) temp_r0;
            M2C_FIELD(arg0, s32 *, 0x34) = 0;
            M2C_FIELD(arg0, u8 *, 0x2D8) = 0U;
            M2C_FIELD(arg0, u8 *, 0x2E0) = 1U;
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (temp_r0_2) {                            /* irregular */
        case 0:
            break;
        case 1:
            func_ov003_020d1508(arg0);
            break;
        case 2:
            func_ov003_020d181c(arg0);
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
        temp_r2 = M2C_FIELD(arg0, u8 *, 0x2D0);
        if ((temp_r2 != M2C_FIELD(arg0, u8 *, 0x2D1)) || (M2C_FIELD(arg0, u16 *, 0x2CC) != M2C_FIELD(arg0, u16 *, 0x2CE))) {
            M2C_FIELD(arg0, u8 *, 0x2D1)      = temp_r2;
            temp_r3                           = M2C_FIELD(arg0, u16 *, 0x2CC);
            M2C_FIELD(arg0, u16 *, 0x2CE)     = temp_r3;
            temp_r2_2                         = M2C_FIELD(arg0, void **, 0x170);
            M2C_FIELD(temp_r2_2, u8 *, 0x44)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D1);
            M2C_FIELD(temp_r2_2, s32 *, 0x48) = (s32) temp_r3;
            M2C_FIELD(temp_r2_2, s8 *, 0x1A)  = 1;
            temp_r0_3                         = M2C_FIELD(arg0, void **, 0x170);
            M2C_FIELD(temp_r0_3, s8 *, 0x1C)  = 1;
            M2C_FIELD(temp_r0_3, s8 *, 0x1A)  = 1;
        }
        temp_r2_3 = M2C_FIELD(arg0, u8 *, 0x2D6);
        if ((temp_r2_3 != M2C_FIELD(arg0, u8 *, 0x2D7)) || (M2C_FIELD(arg0, u16 *, 0x2D2) != M2C_FIELD(arg0, u16 *, 0x2D4))) {
            M2C_FIELD(arg0, u8 *, 0x2D7)      = temp_r2_3;
            temp_r3_2                         = M2C_FIELD(arg0, u16 *, 0x2D2);
            M2C_FIELD(arg0, u16 *, 0x2D4)     = temp_r3_2;
            temp_r2_4                         = M2C_FIELD(arg0, void **, 0x174);
            M2C_FIELD(temp_r2_4, u8 *, 0x44)  = (u8) M2C_FIELD(arg0, u8 *, 0x2D7);
            M2C_FIELD(temp_r2_4, s32 *, 0x48) = (s32) temp_r3_2;
            M2C_FIELD(temp_r2_4, s8 *, 0x1A)  = 1;
            temp_r0_4                         = M2C_FIELD(arg0, void **, 0x174);
            M2C_FIELD(temp_r0_4, s8 *, 0x1C)  = 1;
            M2C_FIELD(temp_r0_4, s8 *, 0x1A)  = 1;
        }
    }
    func_0207d624(arg0, arg1);
}
