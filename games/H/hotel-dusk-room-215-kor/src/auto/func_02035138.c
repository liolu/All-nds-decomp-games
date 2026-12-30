#include "m2c.h"

M2C_UNK func_02004f38();                         /* extern */
M2C_UNK func_0204d220();                   /* extern */
M2C_UNK func_0204d630();                   /* extern */
M2C_UNK func_020b5dac();                      /* extern */
extern M2C_UNK data_020ffcc0;

s32 func_02035138(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_0204d630(&data_020ffcc0);
        func_0204d220(&data_020ffcc0);
        func_020b5dac(arg0 + 0x24);
        func_02004f38(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    return 1;
}
