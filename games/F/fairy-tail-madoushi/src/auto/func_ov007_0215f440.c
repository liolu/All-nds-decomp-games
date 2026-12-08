/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov007_0215f410(M2C_UNK);

extern M2C_UNK data_ov007_02165ce0;

void func_ov007_0215f440(void) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = M2C_FIELD(&data_ov007_02165ce0, s32 *, 0x10);
    if ((s32) M2C_FIELD(&data_ov007_02165ce0, s32 *, 0x0) <= 0) {
        return;
    }
    do {
        func_ov007_0215f410(var_r5);
        var_r6 += 1;
        var_r5 += 0x1C;
    } while (var_r6 < (s32) M2C_FIELD(&data_ov007_02165ce0, s32 *, 0x0));
}
