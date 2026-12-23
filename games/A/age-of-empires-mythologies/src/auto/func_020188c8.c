/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02018750();                         /* extern */
M2C_UNK func_0201876c();                      /* extern */
M2C_UNK func_02018930();                      /* extern */
M2C_UNK func_020d0ff8();                            /* extern */
extern M2C_UNK data_0213a334;

void *func_020188c8(void *arg0) {
    u8 var_r5_2;
    void *var_r5;

    func_020d0ff8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0213a334;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 1;
    var_r5                         = arg0 + 8;
    do {
        func_02018750((u32) var_r5);
        var_r5 += 0x344;
    } while ((u32) var_r5 < (u32) (arg0 + 0x9D4));
    M2C_FIELD(arg0, s32 *, 0x9D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x9E0) = 0;
    func_02018930(arg0);
    var_r5_2 = 0;
    do {
        func_0201876c(arg0 + 8 + (var_r5_2 * 0x344));
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 3U);
    return arg0;
}
