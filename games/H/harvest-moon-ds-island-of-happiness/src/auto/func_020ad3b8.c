#include "m2c.h"

M2C_UNK func_02097db4();                            /* extern */
s32 func_020ac970();                             /* extern */
M2C_UNK func_020ad42c();                      /* extern */
M2C_UNK func_020ad750(); /* extern */
s32 func_020addd4();                          /* extern */
M2C_UNK func_020b52e4();                /* extern */
extern M2C_UNK data_020db6dc;

void *func_020ad3b8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_02097db4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db6dc;
    func_020ad42c(arg0);
    func_020ad750(arg0, arg1, arg2, 0, arg3);
    if (func_020addd4(arg0) != 0) {
        func_020b52e4(func_020ac970(M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s8 *, 0xE),
                      M2C_FIELD(arg0, s32 *, 0x18) + 0x28);
    }
    return arg0;
}
