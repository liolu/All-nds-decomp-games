/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021b1324(M2C_UNK);

extern M2C_UNK data_ov005_021dfd18;

void func_ov005_021b1340(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov005_021dfd18, s32 *, 8);
    if ((s32) M2C_FIELD(&data_ov005_021dfd18, s32 *, 4) <= 0) {
        return;
    }
    do {
        func_ov005_021b1324(var_r5);
        var_r6 += 1;
        var_r5 += 0x14;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov005_021dfd18, s32 *, 4));
}
