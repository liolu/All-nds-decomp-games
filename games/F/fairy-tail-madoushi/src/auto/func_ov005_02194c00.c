/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02194bd0(M2C_UNK);

extern M2C_UNK data_ov005_021df8a4;

void func_ov005_02194c00(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov005_021df8a4, s32 *, 0x10);
    if ((s32) M2C_FIELD(&data_ov005_021df8a4, s32 *, 0xC) <= 0) {
        return;
    }
    do {
        func_ov005_02194bd0(var_r5);
        var_r6 += 1;
        var_r5 += 0x3C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov005_021df8a4, s32 *, 0xC));
}
