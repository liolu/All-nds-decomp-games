#include "m2c.h"

M2C_UNK func_02057808();                            /* extern */
extern M2C_UNK data_02169380;

void func_020578cc(s32 arg0, s32 arg1) {
    func_02057808();
    M2C_FIELD(&data_02169380, s32 *, 0xD84) = arg0;
    M2C_FIELD(&data_02169380, s32 *, 0xD88) = arg1;
    M2C_FIELD(&data_02169380, s32 *, 0xD74) = (s32) (M2C_FIELD(&data_02169380, s32 *, 0xD64) + (arg0 << 0xC));
    M2C_FIELD(&data_02169380, s32 *, 0xD78) = (s32) (M2C_FIELD(&data_02169380, s32 *, 0xD68) + (arg0 << 0xC));
    M2C_FIELD(&data_02169380, s32 *, 0xD7C) = (s32) (M2C_FIELD(&data_02169380, s32 *, 0xD6C) + (arg1 << 0xC));
    M2C_FIELD(&data_02169380, s32 *, 0xD80) = (s32) (M2C_FIELD(&data_02169380, s32 *, 0xD70) + (arg1 << 0xC));
}
