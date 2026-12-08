/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov006_02166ebc(M2C_UNK);

extern M2C_UNK data_ov006_0219ce64;

void func_ov006_021670a4(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x28);
    if ((s32) M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x14) <= 0) {
        return;
    }
    do {
        func_ov006_02166ebc(var_r5);
        var_r6 += 1;
        var_r5 += 0x384;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov006_0219ce64, s32 *, 0x14));
}
