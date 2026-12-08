/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov029_02158528(M2C_UNK);

extern M2C_UNK data_ov029_02161500;

void func_ov029_02158558(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov029_02161500, s32 *, 0x3C);
    if ((s32) M2C_FIELD(&data_ov029_02161500, s32 *, 0x20) <= 0) {
        return;
    }
    do {
        func_ov029_02158528(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov029_02161500, s32 *, 0x20));
}
