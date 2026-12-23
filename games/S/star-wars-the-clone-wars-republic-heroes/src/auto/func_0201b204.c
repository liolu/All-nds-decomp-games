/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82c4();        /* extern */
extern M2C_UNK data_020a3648;

void *func_0201b204(void *arg0, M2C_UNK arg1) {
    u32 *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3648;
    func_01ff82c4(arg0 + 0xC, arg1, 0xC);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x10) > (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
        var_r2 = arg0 + 0x10;
    } else {
        var_r2 = arg0 + 0x14;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) > (u32) *var_r2) {
        var_r2 = arg0 + 0xC;
    }
    M2C_FIELD(arg0, u32 *, 4) = (u32) *var_r2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}
