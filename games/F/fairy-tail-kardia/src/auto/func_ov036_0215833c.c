/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov036_0215830c(M2C_UNK);

extern M2C_UNK data_ov036_0215cc80;

void func_ov036_0215833c(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x10);
    if ((s32) M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x14) <= 0) {
        return;
    }
    do {
        func_ov036_0215830c(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov036_0215cc80, s32 *, 0x14));
}
