/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov025_02158440(M2C_UNK);

extern M2C_UNK data_ov025_0215b640;

void func_ov025_02158460(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov025_0215b640, s32 *, 0xC);
    if ((s32) M2C_FIELD(&data_ov025_0215b640, s32 *, 0x4) <= 0) {
        return;
    }
    do {
        func_ov025_02158440(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov025_0215b640, s32 *, 0x4));
}
