/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02097b64();                             /* extern */
extern M2C_UNK data_020afae0;

s32 func_02002554(void) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u16 temp_r0;
    void *var_r4;

    var_r1 = 0;
    var_r4 = M2C_FIELD(&data_020afae0, void **, 0x30);
    var_r2 = 0;
    var_r3 = 0;
    do {
        var_r3 += 1;
        var_r1 += M2C_FIELD(var_r4, u16 *, 0);
        temp_r0 = M2C_FIELD(var_r4, u16 *, 2);
        var_r4 += 6;
        var_r2 += temp_r0;
    } while (var_r3 < 4);
    if (var_r1 == 0) {
        return 0;
    }
    return func_02097b64(0x64 * var_r2);
}
