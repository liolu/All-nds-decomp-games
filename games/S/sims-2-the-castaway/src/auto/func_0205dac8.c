#include "m2c.h"

M2C_UNK func_02059384(void *);                      /* extern */
M2C_UNK func_0205edd0(void *, M2C_UNK);             /* extern */
M2C_UNK func_0205fc4c(M2C_UNK *, void *);           /* extern */
extern M2C_UNK data_020bc260;
extern M2C_UNK data_020c3f54;

void *func_0205dac8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc260;
    M2C_FIELD(arg0, void **, 4)    = arg0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = (s32) (M2C_FIELD(arg0, s32 *, 8) | 1);
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02059384(arg0 + 0x18);
    M2C_FIELD(arg0, s16 *, 0x1C) = -1;
    M2C_FIELD(arg0, s16 *, 0x1E) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = 4;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x7A90E673;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    func_0205edd0(arg0, arg1);
    func_0205fc4c(&data_020c3f54, arg0);
    return arg0;
}
