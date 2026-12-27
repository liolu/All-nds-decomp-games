/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov003_022634b0();                 /* extern */
M2C_UNK func_ov003_022634e0();                /* extern */
s32 func_ov003_02265c08(); /* extern */
extern M2C_UNK func_ov003_0225fdcc;
extern M2C_UNK func_ov003_0225fdf4;
extern M2C_UNK func_ov003_0225fe04;

void *func_ov003_0225fe30(s32 arg0, s32 arg1, s16 arg2) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_ov003_022634b0(0x2C);
    if (temp_r0 == NULL) {
        return NULL;
    }
    temp_r0_2 = func_ov003_02265c08(8, 8, 4, &func_ov003_0225fdf4, &func_ov003_0225fe04, &func_ov003_0225fdcc);
    M2C_FIELD(temp_r0, s32 *, 0x18) = temp_r0_2;
    if (temp_r0_2 == 0) {
        func_ov003_022634e0(temp_r0);
        return NULL;
    }
    M2C_FIELD(temp_r0, s8 *, 0x14)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x15)  = 0;
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r0, s32 *, 0)    = arg1;
    M2C_FIELD(temp_r0, s16 *, 4)    = arg2;
    M2C_FIELD(temp_r0, s32 *, 8)    = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC)  = 0;
    return temp_r0;
}
