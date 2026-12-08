/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov004_02152ff0(M2C_UNK);

extern M2C_UNK data_ov004_02153b40;

void func_ov004_02153040(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov004_02153b40, s32 *, 0);
    if ((s32) M2C_FIELD(&data_ov004_02153b40, s32 *, 4) <= 0) {
        return;
    }
    do {
        func_ov004_02152ff0(var_r5);
        var_r6 += 1;
        var_r5 += 0x20;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov004_02153b40, s32 *, 4));
}
