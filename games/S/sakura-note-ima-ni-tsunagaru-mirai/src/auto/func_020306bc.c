#include "m2c.h"

M2C_UNK func_0202d05c();                            /* extern */
s32 func_0202d114();                 /* extern */
M2C_UNK func_0202d1a0();                      /* extern */
s32 func_0202d25c();                          /* extern */
M2C_UNK func_0202d358();                         /* extern */
extern M2C_UNK data_02093a5c;
extern M2C_UNK data_02093a6c;

void *func_020306bc(void *arg0, M2C_UNK arg1) {
    func_0202d05c();
    func_0202d358(arg0 + 0x20);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02093a5c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_02093a6c;
    if (func_0202d114(arg0, arg1) != 0) {
        M2C_FIELD(arg0, s32 *, 0x78) = func_0202d25c(arg0);
    }
    func_0202d1a0(arg0);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    return arg0;
}
