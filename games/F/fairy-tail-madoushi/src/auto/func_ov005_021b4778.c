/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021b4748(M2C_UNK);

extern M2C_UNK data_ov005_021dfd4c;

void func_ov005_021b4778(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x4);
    if ((s32) M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x14) <= 0) {
        return;
    }
    do {
        func_ov005_021b4748(var_r5);
        var_r6 += 1;
        var_r5 += 0x60;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x14));
}
