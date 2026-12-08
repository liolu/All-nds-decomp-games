/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_02156f3c(M2C_UNK);

extern M2C_UNK data_ov005_02158120;

void func_ov005_02156f6c(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov005_02158120, s32 *, 0x60);
    if ((s32) M2C_FIELD(&data_ov005_02158120, s32 *, 0x5C) <= 0) {
        return;
    }
    do {
        func_ov005_02156f3c(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov005_02158120, s32 *, 0x5C));
}
