#include "m2c.h"

s32 func_0205ee5c();                          /* extern */
s32 func_0205eedc();                          /* extern */
s32 func_0205efbc();                          /* extern */
M2C_UNK func_0207020c();                 /* extern */
M2C_UNK func_02070214();                /* extern */
M2C_UNK func_0207021c();                /* extern */
M2C_UNK func_02070224();                /* extern */
M2C_UNK func_0207022c();                 /* extern */
M2C_UNK func_02070234();                 /* extern */
M2C_UNK func_0207023c();                     /* extern */
M2C_UNK func_02070248();                /* extern */
M2C_UNK func_02070250();                /* extern */

void func_02070090(M2C_UNK arg0, void *arg1) {
    func_0207020c(arg0, M2C_FIELD(arg1, u8 *, 0));
    func_02070214(arg0, func_0205ee5c(arg1));
    func_0207021c(arg0, func_0205eedc(arg1));
    func_02070224(arg0, func_0205efbc(arg1));
    func_0207022c(arg0, M2C_FIELD(arg1, u8 *, 0xF));
    func_02070248(arg0, M2C_FIELD(arg1, s32 *, 0x10));
    func_02070250(arg0, M2C_FIELD(arg1, s32 *, 0x14));
    func_02070234(arg0, M2C_FIELD(arg1, u8 *, 0x43));
    if (M2C_FIELD(arg1, u8 *, 0x43) == 0) {
        return;
    }
    func_0207023c(arg0);
}
