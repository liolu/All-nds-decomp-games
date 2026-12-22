#include "m2c.h"

s32 func_02049bf0();                     /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020fce38;
extern M2C_UNK data_020fcec4;
extern M2C_UNK data_020fcecc;
extern M2C_UNK data_020fcedc;
extern M2C_UNK data_020fcef0;
extern M2C_UNK data_020fcefc;

s32 func_02049c7c(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        func_020640a8(&data_020fcef0, &data_020fcecc, &data_020fce38, 0x43);
    }
    if (arg1 == NULL) {
        func_020640a8(&data_020fcec4, &data_020fcecc, &data_020fce38, 0x44);
    }
    if (arg2 <= 0) {
        func_020640a8(&data_020fcefc, &data_020fcecc, &data_020fce38, 0x45);
    }
    if (arg3 <= 0) {
        func_020640a8(&data_020fcedc, &data_020fcecc, &data_020fce38, 0x46);
    }
    if (arg0 == 0) {
        return 0;
    }
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 <= 0) {
        return 0;
    }
    if (arg3 <= 0) {
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = arg0;
    M2C_FIELD(arg1, s8 **, 4)    = NULL;
    M2C_FIELD(arg1, s32 *, 8)    = 0;
    M2C_FIELD(arg1, s32 *, 0xC)  = 0;
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s32 *, 0x14) = arg3;
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s32 *, 0x20) = 0;
    if (func_02049bf0(arg1, arg2) == 0) {
        return 0;
    }
    *M2C_FIELD(arg1, s8 **, 4) = 0;
    return 1;
}
