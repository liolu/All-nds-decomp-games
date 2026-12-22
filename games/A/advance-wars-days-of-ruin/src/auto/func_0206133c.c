#include "m2c.h"

void func_0206133c(s32 arg0, s32 arg1, void *arg2, void *arg3) {
    switch (arg1) {                                 /* irregular */
        case 1:
            M2C_FIELD(arg3, M2C_UNK(**)(void *, M2C_UNK, void *, s32), 0x630)(arg3, 2, arg2, M2C_FIELD(arg3, s32 *, 0x634));
            break;
        case 0:
            M2C_FIELD(arg3, M2C_UNK(**)(void *, M2C_UNK, void *, s32), 0x630)(arg3, 1, arg2, M2C_FIELD(arg3, s32 *, 0x634));
            break;
        case 2:
            M2C_FIELD(arg3, M2C_UNK(**)(void *, M2C_UNK, void *, s32), 0x630)(arg3, 4, arg2, M2C_FIELD(arg3, s32 *, 0x634));
            break;
    }
    if (arg2 == NULL) {
        return;
    }
    if (M2C_FIELD(arg2, s32 *, 0) != M2C_FIELD(arg3, s32 *, 0x628)) {
        return;
    }
    if (M2C_FIELD(arg2, u16 *, 4) == M2C_FIELD(arg3, u16 *, 0x62C)) {
        M2C_FIELD(arg3, s32 *, 0x628) = 0;
    }
}
