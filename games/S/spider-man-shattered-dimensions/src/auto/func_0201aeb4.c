/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02024238();                      /* extern */
extern M2C_UNK data_02127de8;

void *func_0201aeb4(void *arg0) {
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02127de8;
    M2C_FIELD(arg0, s32 *, 4)      = 0x199;
    M2C_FIELD(arg0, s32 *, 8)      = 0x672000;
    func_02024238(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    var_r2                       = arg0 + 0x3C;
    do {
        M2C_FIELD(var_r2, s32 *, 0)   = 0;
        M2C_FIELD(var_r2, s32 *, 4)   = 0;
        M2C_FIELD(var_r2, s32 *, 8)   = 0;
        M2C_FIELD(var_r2, s32 *, 0xC) = 0;
        var_r2 += 0x10;
    } while ((u32) var_r2 < (u32) (arg0 + 0x7C));
    return arg0;
}
