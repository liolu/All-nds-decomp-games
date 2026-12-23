/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004c08();                       /* extern */
M2C_UNK func_02050c74();      /* extern */
M2C_UNK func_02050e90();                 /* extern */
extern M2C_UNK data_02060a08;
extern M2C_UNK data_02061314;
extern M2C_UNK data_0206d12c;

void *func_02051568(void *arg0) {
    func_02050e90(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02061314;
    M2C_FIELD(arg0, s32 *, 0x30)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &data_0206d12c;
    M2C_FIELD(arg0, s32 *, 0x40)      = -1;
    M2C_FIELD(arg0, s32 *, 0x3C)      = -1;
    M2C_FIELD(arg0, s32 *, 0x38)      = 4;
    M2C_FIELD(arg0, s8 *, 0x44)       = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)       = 0;
    func_02050c74(arg0 + 0x34, &data_02060a08, func_02004c08(&data_02060a08));
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    return arg0;
}
