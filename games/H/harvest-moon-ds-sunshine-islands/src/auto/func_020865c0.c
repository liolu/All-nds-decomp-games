#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_020c4bcc;

void *func_020865c0(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4bcc;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x32)    = 0;
    M2C_FIELD(arg0, s8 *, 0x33)    = 0;
    M2C_FIELD(arg0, s8 *, 0x35)    = 1;
    return arg0;
}
