/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov038_02154218(M2C_UNK);

extern M2C_UNK data_ov038_021ada60;

void func_ov038_02154234(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov038_021ada60, s32 *, 0x14);
    if ((s32) M2C_FIELD(&data_ov038_021ada60, s32 *, 0x8) <= 0) {
        return;
    }
    do {
        func_ov038_02154218(var_r5);
        var_r6 += 1;
        var_r5 += 0xC;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov038_021ada60, s32 *, 0x8));
}
