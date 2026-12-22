#include "m2c.h"

M2C_UNK func_0202f4e8(); /* extern */
extern M2C_UNK data_020a3dd8;
extern M2C_UNK func_0206e55c;

void *func_0206e568(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a3dd8;
    M2C_FIELD(arg0, s8 *, 4)       = 1;
    M2C_FIELD(arg0, s16 *, 6)      = arg1;
    M2C_FIELD(arg0, s16 *, 0xA)    = arg2;
    M2C_FIELD(arg0, s16 *, 8)      = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg4;
    func_0202f4e8(&func_0206e55c, arg0, 0x800, 0x1F);
    return arg0;
}
