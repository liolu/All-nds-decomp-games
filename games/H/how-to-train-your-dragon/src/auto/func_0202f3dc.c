/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0202f264();                         /* extern */
M2C_UNK func_0202f280();                      /* extern */
M2C_UNK func_0202f448();                      /* extern */
M2C_UNK func_020baf44();                            /* extern */
extern M2C_UNK data_020ea5bc;

void *func_0202f3dc(void *arg0) {
    u8 var_r5_2;
    void *var_r5;

    func_020baf44();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea5bc;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x25)    = 0;
    var_r5                         = arg0 + 0x28;
    do {
        func_0202f264((u32) var_r5);
        var_r5 += 0x344;
    } while ((u32) var_r5 < (u32) (arg0 + 0x9F4));
    M2C_FIELD(arg0, s32 *, 0x9F4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA00) = 0;
    func_0202f448(arg0);
    var_r5_2 = 0;
    do {
        func_0202f280(arg0 + 0x28 + (var_r5_2 * 0x344));
        var_r5_2 += 1;
    } while ((u32) var_r5_2 < 3U);
    return arg0;
}
