/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac5bc();            /* extern */
extern s32 data_020dbe9c;
extern s32 data_020dbea0;
extern s32 data_020dbea4;

void func_0202adb4(void *arg0, s32 arg1) {
    func_020ac5bc(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020dbea4;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020dbea0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020dbe9c;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
