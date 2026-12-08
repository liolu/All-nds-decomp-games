/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov009_021582ac(M2C_UNK);

extern M2C_UNK data_ov009_02160640;

void func_ov009_021582e0(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov009_02160640, s32 *, 0x18);
    if ((s32) M2C_FIELD(&data_ov009_02160640, s32 *, 0x2C) <= 0) {
        return;
    }
    do {
        func_ov009_021582ac(var_r5);
        var_r6 += 1;
        var_r5 += 0x30;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov009_02160640, s32 *, 0x2C));
}
