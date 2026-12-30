#include "m2c.h"

M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_0204cdc0();                   /* extern */
M2C_UNK func_0204d1d0();                   /* extern */
M2C_UNK func_020b494c();                      /* extern */
extern M2C_UNK data_020ffd7c;

s32 func_02034d2c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_0204d1d0(&data_020ffd7c);
        func_0204cdc0(&data_020ffd7c);
        func_020b494c(arg0 + 0x24);
        func_02004f48(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    return 1;
}
