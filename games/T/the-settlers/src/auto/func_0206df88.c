/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203ec28();                /* extern */
u16 func_020655c8(); /* extern */
s32 func_020715a8();                             /* extern */
extern void *data_0209b120;
extern s32 data_0209b134;
extern void *data_0209b144;

void func_0206df88(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r4;

    temp_r4 = (arg1 * 0x14) + M2C_FIELD(data_0209b120, s32 *, 8);
    if ((M2C_FIELD(temp_r4, u16 *, 4) == 0xFFFF) && (func_020715a8(temp_r4) != 0)) {
        func_0203ec28(temp_r4, 2);
        temp_r2 = (M2C_FIELD(temp_r4, u16 *, 6) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
        if (M2C_FIELD(temp_r2, u8 *, 1) == 1) {
            M2C_FIELD(temp_r2, u8 *, 1) = 2U;
        }
        temp_r2_2 = (M2C_FIELD(temp_r4, u16 *, 8) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8);
        if (M2C_FIELD(temp_r2_2, u8 *, 1) == 1) {
            M2C_FIELD(temp_r2_2, u8 *, 1) = 2U;
        }
        M2C_FIELD(temp_r4, u16 *, 4) = func_020655c8(data_0209b134, M2C_FIELD(temp_r4, u16 *, 6), 0x1D, 3, 0);
    }
}
