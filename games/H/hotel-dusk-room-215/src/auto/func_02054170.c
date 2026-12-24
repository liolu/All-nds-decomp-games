#include "m2c.h"

s32 func_0200963c();                       /* extern */
s32 func_020097f0();            /* extern */
M2C_UNK func_0204bb74();                      /* extern */
M2C_UNK func_0204bfd0();                      /* extern */
extern M2C_UNK data_020f3f48;
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_021076b8;

void func_02054170(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x14) = 1;
    if ((func_0200963c(&data_020fd840) != 0) ||
        ((M2C_FIELD(&data_021076b8, u8 *, 0x84) != 0) && (func_020097f0(&data_020fd85a, &data_020f3f48) != 0))) {
        func_0204bfd0(arg0 + 0x150);
    }
    func_0204bb74(arg0 + 0x150);
}
