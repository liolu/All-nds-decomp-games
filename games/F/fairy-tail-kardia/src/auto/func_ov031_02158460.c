/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov031_02158440(M2C_UNK);

extern M2C_UNK data_ov031_02161440;

void func_ov031_02158460(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov031_02161440, s32 *, 0x14);
    if ((s32) M2C_FIELD(&data_ov031_02161440, s32 *, 0x10) <= 0) {
        return;
    }
    do {
        func_ov031_02158440(var_r5);
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov031_02161440, s32 *, 0x10));
}
