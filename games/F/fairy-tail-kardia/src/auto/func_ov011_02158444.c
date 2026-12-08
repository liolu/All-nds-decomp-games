/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov011_02158424(M2C_UNK);

extern M2C_UNK data_ov011_0215c0a0;

void func_ov011_02158444(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x14);
    if ((s32) M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x0) <= 0) {
        return;
    }
    do {
        func_ov011_02158424(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov011_0215c0a0, s32 *, 0x0));
}
