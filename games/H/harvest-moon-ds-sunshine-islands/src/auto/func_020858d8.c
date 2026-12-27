#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
s32 func_02085a18();                         /* extern */
M2C_UNK func_02085a88();    /* extern */
extern M2C_UNK data_020c4b58;

void *func_020858d8(void *arg0, M2C_UNK arg1, u32 arg2, M2C_UNK arg3) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4b58;
    switch (arg2) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            M2C_FIELD(arg0, s32 *, 0x10) = func_02085a18(0);
            break;
        case 10:
            M2C_FIELD(arg0, s32 *, 0x10) = func_02085a18(1);
            break;
    }
    func_02085a88(arg0, arg1, arg3);
    return arg0;
}
