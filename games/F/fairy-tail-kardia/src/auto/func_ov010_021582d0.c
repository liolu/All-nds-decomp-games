/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov010_021582b0(M2C_UNK);

extern M2C_UNK data_ov010_0215a760;

void func_ov010_021582d0(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov010_0215a760, s32 *, 0x8);
    if ((s32) M2C_FIELD(&data_ov010_0215a760, s32 *, 0x10) <= 0) {
        return;
    }
    do {
        func_ov010_021582b0(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov010_0215a760, s32 *, 0x10));
}
