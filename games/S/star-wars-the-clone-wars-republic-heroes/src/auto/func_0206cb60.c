/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206ee5c();                        /* extern */
extern s32 data_0209f9a0;

void func_0206cb60(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x164) = -1;
    M2C_FIELD(arg0, s32 *, 0x16C) = -1;
    M2C_FIELD(arg0, s32 *, 0x15C) = func_0206ee5c(data_0209f9a0, M2C_FIELD(arg1, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
}
