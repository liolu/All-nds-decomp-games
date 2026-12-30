#include "m2c.h"

s32 func_02097c34();                       /* extern */
M2C_UNK func_0209a0c8();                   /* extern */
extern M2C_UNK data_020ecc0c;
extern M2C_UNK data_020ecc1c;
extern M2C_UNK data_0211020c;

s32 func_02029958(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02097c34(&data_0211020c) == 0) {
        if (arg2 != 0) {
            return 1;
        }
        func_0209a0c8(&data_020ecc0c);
        return 0;
    }
    if (arg2 == 0) {
        return 1;
    }
    func_0209a0c8(&data_020ecc1c);
    return 0;
}
