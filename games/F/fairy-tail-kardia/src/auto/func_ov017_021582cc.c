/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov017_021582ac(M2C_UNK);

extern M2C_UNK data_ov017_0215aa80;

void func_ov017_021582cc(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov017_0215aa80, s32 *, 0);
    if ((s32) M2C_FIELD(&data_ov017_0215aa80, s32 *, 12) <= 0) {
        return;
    }
    do {
        func_ov017_021582ac(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov017_0215aa80, s32 *, 12));
}
