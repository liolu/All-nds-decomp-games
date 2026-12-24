/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_02015e98();                         /* extern */
s32 func_02015ef8();                         /* extern */
s32 func_02020cc4();              /* extern */
s32 func_020598b0();                         /* extern */
M2C_UNK func_0207e6a8();                            /* extern */
M2C_UNK func_0207e6f4();           /* extern */
M2C_UNK func_0207e768();                            /* extern */
M2C_UNK func_0207e870();                            /* extern */
M2C_UNK func_0207e8c8();           /* extern */
M2C_UNK func_0207e93c();                            /* extern */
M2C_UNK func_02080fc4();                /* extern */
extern M2C_UNK data_020acb4c;

s32 func_02059910(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK saved_reg_r4;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r4 = func_02015e98(0);
            break;
        case 3:
            var_r4 = func_02015ef8(0);
            break;
        case 4:
            var_r4 = func_020598b0(0);
            break;
    }
    if (func_02020cc4(&data_020acb4c, 1) == 0) {
        func_02080fc4(var_r4, 0x200);
        if (arg2 != 0) {
            func_0207e93c();
            func_0207e8c8(var_r4, arg0 << 9, 0x200);
            func_0207e870();
        } else {
            func_0207e768();
            func_0207e6f4(var_r4, arg0 << 9, 0x200);
            func_0207e6a8();
        }
    }
    return var_r4;
}
