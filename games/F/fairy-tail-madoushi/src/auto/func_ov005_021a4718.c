/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021a46fc(M2C_UNK);

extern M2C_UNK data_ov005_021df95c;

void func_ov005_021a4718(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov005_021df95c, s32 *, 0xC);
    if ((s32) M2C_FIELD(&data_ov005_021df95c, s32 *, 0x4) <= 0) {
        return;
    }
    do {
        func_ov005_021a46fc(var_r5);
        var_r6 += 1;
        var_r5 += 0x14;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov005_021df95c, s32 *, 0x4));
}
