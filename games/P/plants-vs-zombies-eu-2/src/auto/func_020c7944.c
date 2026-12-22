/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();       /* extern */
extern M2C_UNK data_020fc838;

void *func_020c7944(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc838;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s16 *, 0x10)   = 0;
    M2C_FIELD(arg0, s16 *, 0x12)   = 0;
    M2C_FIELD(arg0, s16 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x36)    = 0;
    func_01ffb644(arg0 + 0x1C, 0, 4);
    return arg0;
}
