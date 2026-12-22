#include "m2c.h"

M2C_UNK func_0205cef8();                      /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020ff704;
extern M2C_UNK data_020ff774;
extern M2C_UNK data_020ff77c;

s32 func_02059f18(void *arg0) {
    if (arg0 == NULL) {
        func_020640a8(&data_020ff774, &data_020ff77c, &data_020ff704, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_0205cef8(arg0);
        return 0;
    }
    return 1;
}
