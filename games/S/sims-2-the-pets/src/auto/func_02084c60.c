/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207791c();                        /* extern */
M2C_UNK func_02084c18();                            /* extern */
M2C_UNK func_020d56f4();    /* extern */
M2C_UNK func_020d5b3c();       /* extern */
M2C_UNK func_020d5b50();       /* extern */
M2C_UNK func_020d5b8c();                /* extern */
M2C_UNK func_020d5be8();                /* extern */
s32 func_020d5d30();                                /* extern */
s32 func_020deee8();                         /* extern */
extern M2C_UNK data_021128d4;
extern M2C_UNK data_02139d3c;

void func_02084c60(void *arg0) {
    s32 temp_r5;
    s32 var_r0;

    func_02084c18();
    var_r0 = func_020deee8(0x3C);
    if (var_r0 != 0) {
        var_r0 = func_020d5d30();
    }
    M2C_FIELD(arg0, s32 *, 0x694C) = var_r0;
    func_020d5be8(M2C_FIELD(arg0, s32 *, 0x694C), 1);
    func_020d5b50(M2C_FIELD(arg0, s32 *, 0x694C), 3, 1);
    func_020d5b3c(M2C_FIELD(arg0, s32 *, 0x694C), 0x3C000, 0x37000);
    func_020d5b8c(M2C_FIELD(arg0, s32 *, 0x694C), 0xF);
    temp_r5 = M2C_FIELD(&data_02139d3c, s32 *, 0x20);
    func_020d56f4(M2C_FIELD(arg0, s32 *, 0x694C), temp_r5, &data_021128d4,
                  func_0207791c(M2C_FIELD(&data_02139d3c, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x6954)));
}
