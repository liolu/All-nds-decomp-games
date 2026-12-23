/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033468();                      /* extern */
extern M2C_UNK data_0208025c;

void *func_02012e78(void *arg0) {
    s32 var_r0;
    void *var_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208025c;
    func_02033468(arg0 + 0x5C);
    var_r0                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_r2                    = arg0;
    do {
        M2C_FIELD(var_r2, s32 *, 0xC)  = 0;
        M2C_FIELD(var_r2, s32 *, 0x10) = 0;
        M2C_FIELD(var_r2, s32 *, 0x14) = 0;
        var_r0 += 1;
        var_r2 += 0x14;
    } while (var_r0 < 4);
    M2C_FIELD(arg0, s32 *, 0xD4)  = 0;
    M2C_FIELD(arg0, s32 *, 0x12C) = 0;
    return arg0;
}
