#include "m2c.h"

M2C_UNK func_02004ff4();                         /* extern */
M2C_UNK func_0204d58c();                   /* extern */
M2C_UNK func_0204d99c();                   /* extern */
M2C_UNK func_020b65fc();                      /* extern */
extern M2C_UNK data_02102d5c;

s32 func_0203576c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        func_0204d99c(&data_02102d5c);
        func_0204d58c(&data_02102d5c);
        func_020b65fc(arg0 + 0x24);
        func_02004ff4(M2C_FIELD(arg0, s32 *, 0x48));
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    return 1;
}
