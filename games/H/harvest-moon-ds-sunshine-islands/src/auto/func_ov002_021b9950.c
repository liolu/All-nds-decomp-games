#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02044834();                /* extern */
M2C_UNK func_ov002_021b8048(); /* extern */
M2C_UNK func_ov002_021b894c();           /* extern */
s32 func_ov002_021b8964();                    /* extern */
M2C_UNK func_ov002_021b896c();       /* extern */
M2C_UNK func_ov002_021b89b8();           /* extern */
s32 func_ov002_021b89e4();                    /* extern */
M2C_UNK func_ov002_021b9af8();                /* extern */
s32 func_ov002_021ba54c();                   /* extern */
s32 func_ov002_021baae8();         /* extern */
extern M2C_UNK data_ov002_021dba20;

void *func_ov002_021b9950(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r4;

    func_ov002_021b8048(arg0, arg1, arg2, 0, 1, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dba20;
    M2C_FIELD(arg0, s8 *, 0x55)    = 0;
    M2C_FIELD(arg0, s32 *, 0x48)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0;
    func_ov002_021b9af8(arg0);
    func_ov002_021b894c(arg0, func_ov002_021ba54c(7));
    func_ov002_021b896c(arg0, 2);
    var_r4 = func_02029168(0x24);
    if (var_r4 != 0) {
        var_r4 = func_ov002_021baae8(var_r4, 6, func_ov002_021b89e4(arg0));
    }
    func_ov002_021b89b8(arg0, var_r4);
    if (arg2 == 0x1C) {
        func_02044834(func_ov002_021b8964(arg0), 0);
    }
    return arg0;
}
