#include "m2c.h"

M2C_UNK func_020023b8();                            /* extern */
M2C_UNK func_02059384(void *);                      /* extern */
extern M2C_UNK data_020b7518;

void *func_02006700(void *arg0) {
    func_020023b8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7518;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s16 *, 0x30)   = 0;
    M2C_FIELD(arg0, s16 *, 0x32)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = 0;
    func_02059384(arg0 + 0x44);
    M2C_FIELD(arg0, s16 *, 0x48) = -1;
    M2C_FIELD(arg0, s16 *, 0x4A) = -1;
    return arg0;
}
