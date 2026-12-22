#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fce68;
extern M2C_UNK data_020fcec4;
extern M2C_UNK data_020fcecc;
extern M2C_UNK data_020fcef0;
extern M2C_UNK data_020fcf0c;
extern M2C_UNK data_020fcf18;

s32 func_02049d98(s32 arg0, void *arg1, s8 *arg2, s32 arg3) {
    if (arg0 == 0) {
        func_020640a8(&data_020fcef0, &data_020fcecc, &data_020fce68, 0x74);
    }
    if (arg1 == NULL) {
        func_020640a8(&data_020fcec4, &data_020fcecc, &data_020fce68, 0x75);
    }
    if (arg2 == NULL) {
        func_020640a8(&data_020fcf0c, &data_020fcecc, &data_020fce68, 0x76);
    }
    if (arg3 <= 0) {
        func_020640a8(&data_020fcf18, &data_020fcecc, &data_020fce68, 0x77);
    }
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 == NULL) {
        return 0;
    }
    if (arg3 <= 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = arg0;
    M2C_FIELD(arg1, s8 **, 4)    = arg2;
    M2C_FIELD(arg1, s32 *, 8)    = arg3;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = 1;
    M2C_FIELD(arg1, s32 *, 0x1C) = 1;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    *M2C_FIELD(arg1, s8 **, 4)   = 0;
    return 1;
}
