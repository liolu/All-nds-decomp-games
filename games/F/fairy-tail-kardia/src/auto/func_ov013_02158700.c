/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov013_021586d0(M2C_UNK);

extern M2C_UNK data_ov013_0215b3e0;

void func_ov013_02158700(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov013_0215b3e0, s32 *, 0);
    if ((s32) M2C_FIELD(&data_ov013_0215b3e0, s32 *, 12) <= 0) {
        return;
    }
    do {
        func_ov013_021586d0(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov013_0215b3e0, s32 *, 12));
}
