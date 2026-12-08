/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov008_0215f224(M2C_UNK);

extern M2C_UNK data_ov008_02160f60;

void func_ov008_0215f274(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov008_02160f60, s32 *, 0);
    if ((s32) M2C_FIELD(&data_ov008_02160f60, s32 *, 4) <= 0) {
        return;
    }
    do {
        func_ov008_0215f224(var_r5);
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov008_02160f60, s32 *, 4));
}
