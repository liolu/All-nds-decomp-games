/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_ov002_021a7a0c();                      /* extern */
extern M2C_UNK data_ov002_021dbbb0;

void *func_ov002_021bcdec(void *arg0) {
    s32 var_r2;
    void *temp_r0;

    func_ov002_021a7a0c();
    var_r2                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dbbb0;
    do {
        temp_r0 = arg0 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x20) = 0;
    } while (var_r2 < 3);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
