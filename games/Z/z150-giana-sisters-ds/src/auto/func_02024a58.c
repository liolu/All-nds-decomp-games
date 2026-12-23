/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020193b8();            /* extern */
extern s32 data_0205dc84;
extern s32 data_0205dc88;
extern s32 data_0205dc8c;

void func_02024a58(void *arg0, s32 arg1) {
    func_020193b8(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_0205dc8c;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_0205dc88;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_0205dc84;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
