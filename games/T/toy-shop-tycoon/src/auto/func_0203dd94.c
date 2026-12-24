/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02002288();
s32 func_0203ec14();
void func_0205a48c();
M2C_UNK func_0201ca54();                  /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_0203dd94(s32 arg0) {
    s32 tmp_0;
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0_2;
    void *temp_r0;

    M2C_FIELD(arg0, s8 *, 0xAE)  = 1;
    temp_r0                      = M2C_FIELD(arg0, void **, 0x11C);
    tmp_0                        = M2C_FIELD(temp_r0, s32 *, 0x24);
    M2C_FIELD(sp10, s32 *, 0)    = M2C_FIELD(temp_r0, s32 *, 0x20);
    M2C_FIELD(sp10, s32 *, 4)    = 0;
    M2C_FIELD(sp10, s32 *, 8)    = tmp_0;
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(sp10, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) func_02002288(sp10, &data_0207aa30);
    temp_r0_2                    = func_0203ec14(arg0);
    if (temp_r0_2 != 0) {
        func_0201ca54(sp8, temp_r0_2);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C), s32 *, 0x44) = M2C_FIELD(sp8, s32 *, 0);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C), s32 *, 0x48) = 0;
        func_0201ca54(sp0, temp_r0_2);
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C), s32 *, 0x4C) = M2C_FIELD(sp0, s32 *, 4);
        func_0205a48c((s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C) + 0x20));
    }
}
