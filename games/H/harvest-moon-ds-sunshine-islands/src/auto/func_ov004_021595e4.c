#include "m2c.h"

M2C_UNK func_ov004_021589ac();  /* extern */
s32 func_ov004_0215950c();                   /* extern */
extern M2C_UNK data_ov004_0215bd28;

void func_ov004_021595e4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r1;

    var_r1 = *((M2C_UNK *) ((s8 *) &data_ov004_0215bd28 + (func_ov004_0215950c(arg1) * 4)));
    if (M2C_FIELD(arg0, u8 *, 8) == 0) {
        var_r1 = 0 - var_r1;
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 4) + var_r1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r0;
    if (temp_r0 < 0x30) {
        M2C_FIELD(arg0, s32 *, 4) = 0x30;
        M2C_FIELD(arg0, u8 *, 8)  = 1U;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > 0xD0) {
        M2C_FIELD(arg0, s32 *, 4) = 0xD0;
        M2C_FIELD(arg0, u8 *, 8)  = 0U;
    }
    func_ov004_021589ac(arg0, M2C_FIELD(arg0, s32 *, 4) + 5, 0x92);
}
