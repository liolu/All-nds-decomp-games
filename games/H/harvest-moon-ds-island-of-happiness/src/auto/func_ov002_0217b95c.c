/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203d300();                            /* extern */
M2C_UNK func_02097df0();                      /* extern */
extern M2C_UNK data_ov002_021a229c;

void *func_ov002_0217b95c(void *arg0) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a229c;
    var_r4                         = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x18) != 0) {
            func_0203d300();
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_0203d300();
    }
    func_02097df0(arg0);
    func_0203c898(arg0);
    return arg0;
}
