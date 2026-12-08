/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov028_02158308(M2C_UNK);

extern M2C_UNK data_ov028_0215f420;

void func_ov028_02158328(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov028_0215f420, s32 *, 0x38);
    if ((s32) M2C_FIELD(&data_ov028_0215f420, s32 *, 0x28) <= 0) {
        return;
    }
    do {
        func_ov028_02158308(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov028_0215f420, s32 *, 0x28));
}
