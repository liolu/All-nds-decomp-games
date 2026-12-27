#include "m2c.h"

M2C_UNK func_020183c4(void *, M2C_UNK);             /* extern */
extern M2C_UNK data_02181f8c;

void *func_02018364(void *arg0, s8 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02181f8c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s8 *, 0x12)    = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (arg2 << 8);
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (arg3 << 8);
    func_020183c4(arg0 + 4, 1);
    return arg0;
}
