/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov038_0217e124(M2C_UNK);

extern M2C_UNK data_ov038_021aeea8;

void func_ov038_0217e148(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov038_021aeea8, s32 *, 0x1C);
    if ((s32) M2C_FIELD(&data_ov038_021aeea8, s32 *, 0x18) <= 0) {
        return;
    }
    do {
        func_ov038_0217e124(var_r5);
        var_r6 += 1;
        var_r5 += 0x2C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov038_021aeea8, s32 *, 0x18));
}
