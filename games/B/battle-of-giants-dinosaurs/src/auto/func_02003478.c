/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020014b8();       /* extern */
u32 func_0200342c();                          /* extern */
M2C_UNK func_0202eec8();        /* extern */
M2C_UNK func_0204090c();               /* extern */
s32 func_0205a024();                                /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020af8b8;
extern M2C_UNK data_020af8f8;

void func_02003478(void *arg0, void *arg1, u32 arg2, u32 arg3) {
    s32 temp_r6;
    s32 var_r0;

    if (arg3 < arg2) {
        func_0202eec8(&data_020af5d4, &data_020af8b8);
    }
    if (arg3 <= func_0200342c(arg1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020af8f8);
    }
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (func_0205a024() + 0x118);
    M2C_FIELD(arg0, void **, 4) = NULL;
    func_020014b8(arg0, 0, 0, 0);
    temp_r6 = arg3 - arg2;
    func_020014b8(arg0, temp_r6, 0, 0);
    if (temp_r6 != 0) {
        func_0204090c(M2C_FIELD(M2C_FIELD(arg1, void **, 4), s32 *, 0xC) + arg2,
                      M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC), temp_r6);
    }
}
