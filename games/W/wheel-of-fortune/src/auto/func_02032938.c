/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02032b50();  /* extern */
M2C_UNK func_02042564();                            /* extern */
M2C_UNK func_020a25cc(); /* extern */
extern M2C_UNK func_0203291c;
extern M2C_UNK func_02032984;

void *func_02032938(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    func_02042564();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020a25cc(arg0 + 0x14, 0x21, 0x10, &func_0203291c, &func_02032984);
    M2C_FIELD(arg0, s32 *, 0x224) = arg1;
    func_02032b50(arg0 + 0x228, arg1, arg2, arg3, (s32) arg4);
    return arg0;
}
