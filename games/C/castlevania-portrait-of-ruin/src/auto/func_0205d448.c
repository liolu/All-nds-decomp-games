/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 Div();                                  /* extern */
extern M2C_UNK data_021c05f0;

void func_0205d448(s32 arg0, s32 arg1, s16 arg2) {
    s16 var_r0;
    s16 var_r2;
    s32 temp_r3;
    void *temp_r4;

    var_r2  = arg2;
    temp_r4 = (M2C_UNK *) ((s8 *) &data_021c05f0 + (arg0 * 0x10));
    temp_r3 = arg1 << 8;
    if (var_r2 == 0) {
        var_r2 = 1;
    }
    M2C_FIELD(temp_r4, s32 *, 4)   = temp_r3;
    M2C_FIELD(temp_r4, s16 *, 0xA) = var_r2;
    if (var_r2 == 0) {
        return;
    }
    var_r0 = Div(temp_r3 - M2C_FIELD(temp_r4, s32 *, 0), var_r2);
    if (var_r0 == 0) {
        var_r0 = 1;
    }
    M2C_FIELD(temp_r4, s16 *, 8) = var_r0;
}
