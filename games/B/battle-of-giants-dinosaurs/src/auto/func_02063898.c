/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020019c8();                    /* extern */
M2C_UNK func_0202eec8();        /* extern */
u32 func_020636e4();                             /* extern */
extern M2C_UNK data_020af5d4;
extern M2C_UNK data_020b7340;

void func_02063898(s32 arg0, void *arg1, u32 arg2) {
    s32 var_r0;

    if (arg2 < func_020636e4(arg1 + 0xC)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        func_0202eec8(&data_020af5d4, &data_020b7340);
    }
    func_020019c8(arg0, M2C_FIELD(arg1, s32 *, 0x10) + (0xC * arg2));
}
