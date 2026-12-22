#include "m2c.h"

M2C_UNK func_020aa8b0();                            /* extern */
M2C_UNK func_020b0938();             /* extern */
M2C_UNK func_020b0a70();                      /* extern */
extern M2C_UNK data_020e3e6c;

void *func_020b0a14(void *arg0, s16 arg1, M2C_UNK arg2, s32 arg3) {
    func_020aa8b0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3e6c;
    M2C_FIELD(arg0, s32 *, 0xBC)   = arg3;
    M2C_FIELD(arg0, s32 *, 0xC4)   = 0;
    func_020b0938(arg0 + 0xD8, arg2);
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s16 *, 0xE8) = arg1;
    M2C_FIELD(arg0, s16 *, 0xEA) = 0;
    func_020b0a70(arg0);
    return arg0;
}
