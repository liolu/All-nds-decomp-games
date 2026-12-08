/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov034_02158298(M2C_UNK);

extern M2C_UNK data_ov034_021605a0;

void func_ov034_021582bc(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov034_021605a0, s32 *, 0x4);
    if ((s32) M2C_FIELD(&data_ov034_021605a0, s32 *, 0x8) <= 0) {
        return;
    }
    do {
        func_ov034_02158298(var_r5);
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov034_021605a0, s32 *, 0x8));
}
