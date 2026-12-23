/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_020054bc();                  /* extern */
M2C_UNK func_0201aa68();                 /* extern */
M2C_UNK func_0202c96c();                      /* extern */
extern M2C_UNK data_020a150c;
extern M2C_UNK data_020a1520;
extern M2C_UNK data_020c3ca8;

void *func_0202c8b4(void *arg0, s32 arg1) {
    s32 var_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a150c;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0x10;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_020054bc(0x40, &data_020c3ca8);
    M2C_FIELD(arg0, s32 *, 8)      = 0x24;
    M2C_FIELD(arg0, s32 *, 4)      = func_020054bc(0x240, &data_020c3ca8);
    var_r4                         = 0;
    do {
        func_0201aa68(arg0 + 0xC, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x10);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1520;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_0202c96c(arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    return arg0;
}
