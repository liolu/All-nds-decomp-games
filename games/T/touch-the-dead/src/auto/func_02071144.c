/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206ef5c();                           /* extern */
s32 func_02072c80();                   /* extern */

void func_02071144(void *arg0, void *arg1) {
    void *temp_r0;

    temp_r0                         = func_0206ef5c(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg1, void **, 0)     = temp_r0;
    M2C_FIELD(arg1, void **, 8)     = (void *) M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(arg1, void **, 0xC)   = arg0;
    M2C_FIELD(arg1, s32 *, 0x10)    = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg0, void **, 0x1C)  = arg1;
    M2C_FIELD(arg1, s32 *, 0x18)    = 0;
    M2C_FIELD(arg1, s32 *, 0x1C)    = 0;
    M2C_FIELD(arg1, s32 *, 0x20)    = -1;
    M2C_FIELD(arg1, s32 *, 0x24)    = 0;
    M2C_FIELD(arg1, s32 *, 0x28)    = 0;
    M2C_FIELD(arg1, s32 *, 4)       = func_02072c80(M2C_FIELD(arg0, s32 *, 0x20), 0, 0);
    M2C_FIELD(arg1, s32 *, 0x2C)    = 0;
    M2C_FIELD(arg1, s32 *, 0x30)    = 0;
    M2C_FIELD(arg1, s32 *, 0x34)    = 0;
    M2C_FIELD(arg1, s32 *, 0x14)    = 0;
    M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r0, s8 *, 0x47)  = 2;
}
