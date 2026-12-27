#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_020582d4();                            /* extern */
M2C_UNK func_02058320();   /* extern */
s32 func_020aea00();                                /* extern */
M2C_UNK func_020aea10();                      /* extern */
M2C_UNK func_020aea14();                      /* extern */
M2C_UNK func_ov003_0216f86c();                   /* extern */
M2C_UNK func_ov003_0216f874();                /* extern */
extern M2C_UNK data_020db864;

void *func_020ae6c0(void *arg0) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db864;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_ov003_0216f86c(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0xA4) = 9;
    M2C_FIELD(arg0, s8 *, 0xA8)  = 0;
    func_020aea10(arg0);
    func_ov003_0216f874(arg0 + 0x18);
    func_020aea14(arg0);
    func_020582d4();
    if (func_020aea00() != 1) {
        func_02058320(1, 1, 0);
    }
    func_02058320(1, 1, 1);
    return arg0;
}
