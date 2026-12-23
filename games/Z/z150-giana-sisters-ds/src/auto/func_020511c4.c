/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004c08();                             /* extern */
M2C_UNK func_02050c74();            /* extern */
M2C_UNK func_02050e90();                 /* extern */
M2C_UNK func_0205210c();                      /* extern */
extern M2C_UNK data_02060e50;

void *func_020511c4(void *arg0, s32 arg1) {
    func_02050e90(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060e50;
    func_0205210c(arg0 + 0x2C);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    func_02050c74(arg0 + 0x20, arg1, func_02004c08(arg1));
    return arg0;
}
