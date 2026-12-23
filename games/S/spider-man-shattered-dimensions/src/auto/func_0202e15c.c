/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210d460();            /* extern */
extern s32 data_0212906c;
extern s32 data_02129070;
extern s32 data_02129074;

void func_0202e15c(void *arg0, s32 arg1) {
    func_0210d460(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_02129074;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_02129070;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_0212906c;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
