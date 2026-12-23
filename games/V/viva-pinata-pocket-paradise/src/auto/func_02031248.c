/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02076e44();                            /* extern */
extern M2C_UNK data_020afa00;

void *func_02031248(void *arg0) {
    s32 *temp_r2;
    u32 var_r0;
    void *var_r3;

    func_02076e44();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020afa00;
    var_r0                         = 0;
    M2C_FIELD(arg0, s8 *, 0x124)   = 0;
    M2C_FIELD(arg0, s8 *, 0x125)   = 0;
    M2C_FIELD(arg0, s8 *, 0x126)   = 0;
    var_r3                         = arg0;
    do {
        M2C_FIELD(var_r3, s32 *, 0x54) = 0;
        M2C_FIELD(var_r3, s32 *, 0x88) = 0;
        M2C_FIELD(var_r3, s32 *, 0xBC) = 0;
        temp_r2                        = var_r3 + 0xF0;
        var_r0 += 1;
        var_r3 += 4;
        *temp_r2 = 0;
    } while (var_r0 < 0xDU);
    func_02075f4c(0x19ED, 0, 0, 0);
    func_02075f4c(0x23E2, 0, 0, 0);
    return arg0;
}
