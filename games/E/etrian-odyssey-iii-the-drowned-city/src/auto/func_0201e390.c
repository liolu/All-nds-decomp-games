/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005f88();    /* extern */
extern s32 data_020e571c;
extern s32 data_020e5720;
extern s32 data_020e5724;

void func_0201e390(void *arg0, s32 arg1) {
    func_02005f88(0, arg0, 0x54);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) data_020e5724;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_020e5720;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) data_020e571c;
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
}
