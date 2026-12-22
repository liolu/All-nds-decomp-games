/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();    /* extern */
extern M2C_UNK data_020e4aac;

void *func_02052c28(void *arg0) {
    func_01ffb644(arg0, 0, 0x164);
    M2C_FIELD(arg0, s32 *, 8)         = 0;
    M2C_FIELD(arg0, s32 *, 4)         = 0;
    M2C_FIELD(arg0, s32 *, 0xC)       = 1;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)      = 1;
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_020e4aac;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_020e4aac;
    return arg0;
}
