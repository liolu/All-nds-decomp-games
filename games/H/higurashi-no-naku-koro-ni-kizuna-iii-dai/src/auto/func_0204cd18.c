#include "m2c.h"

s32 func_0204ccf4();                 /* extern */
M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020e95ac;
extern M2C_UNK data_020e95d0;

void *func_0204cd18(void *arg0, s32 arg1) {
    u32 temp_r4;

    temp_r4 = (arg0 + arg1) - 1;
    if (arg0 == NULL) {
        func_020536d4(0, &data_020e95ac);
        return NULL;
    }
    if ((u32) (arg0 + 0x30) > temp_r4) {
        func_020536d4(0, &data_020e95d0);
        return NULL;
    }
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = func_0204ccf4(arg0 + 0x10, 0x20);
    M2C_FIELD(arg0, u32 *, 0xC) = temp_r4;
    return arg0;
}
