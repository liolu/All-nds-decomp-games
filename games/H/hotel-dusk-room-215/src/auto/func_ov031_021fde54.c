#include "m2c.h"

void func_ov031_021fde54(void *arg0) {
    s16 temp_r2;
    u32 temp_r1;
    u8 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x730);
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x748) != 0) {
                M2C_FIELD(arg0, s16 *, 0x730) = (s16) (temp_r2 + 1);
            }
            return;
        case 1:
            temp_r1                       = M2C_FIELD(arg0, u32 *, 0x750) + 1;
            M2C_FIELD(arg0, u32 *, 0x750) = temp_r1;
            if (temp_r1 < 5U) {
                return;
            }
            M2C_FIELD(arg0, u32 *, 0x750) = 0U;
            M2C_FIELD(arg0, u8 *, 0x74C)  = M2C_FIELD(arg0, u8 *, 0x74C) + 1;
            if ((u32) M2C_FIELD(arg0, u8 *, 0x74C) > 5U) {
                M2C_FIELD(arg0, u8 *, 0x74C) = 0U;
            }
            M2C_FIELD(arg0, s16 *, 0x730) = (s16) (M2C_FIELD(arg0, s16 *, 0x730) + 1);
            return;
        case 2:
            break;
    }
}
