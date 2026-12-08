/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov020_021582ec(M2C_UNK);

extern M2C_UNK data_ov020_0215b040;

void func_ov020_0215830c(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov020_0215b040, s32 *, 0x10);
    if ((s32) M2C_FIELD(&data_ov020_0215b040, s32 *, 0x14) <= 0) {
        return;
    }
    do {
        func_ov020_021582ec(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov020_0215b040, s32 *, 0x14));
}
