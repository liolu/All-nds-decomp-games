/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02002288();
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_0203e1c0(s32 arg0) {
    s32 tmp_0;
    s32 sp0[3];
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0xAE)  = 2;
    temp_r0                      = M2C_FIELD(arg0, void **, 0x11C);
    tmp_0                        = M2C_FIELD(temp_r0, s32 *, 0x24);
    M2C_FIELD(sp0, s32 *, 0)     = M2C_FIELD(temp_r0, s32 *, 0x20);
    M2C_FIELD(sp0, s32 *, 4)     = 0;
    M2C_FIELD(sp0, s32 *, 8)     = tmp_0;
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(sp0, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) func_02002288(sp0, &data_0207aa30);
}
