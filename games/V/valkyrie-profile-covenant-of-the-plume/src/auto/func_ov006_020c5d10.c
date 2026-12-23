#include "m2c.h"

M2C_UNK func_020070ec();               /* extern */

void func_ov006_020c5d10(void *arg0) {
    void *temp_r1;

    func_020070ec(M2C_FIELD(M2C_FIELD(arg0, void **, 0x378), s32 *, 0x58), M2C_FIELD(arg0, s32 *, 0x148),
                  M2C_FIELD(arg0, s32 *, 0x138) * 2);
    temp_r1                       = M2C_FIELD(arg0, void **, 0x378);
    M2C_FIELD(arg0, u8 *, 0x14C)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x5C);
    M2C_FIELD(arg0, u8 *, 0x14D)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x5D);
    M2C_FIELD(arg0, u8 *, 0x14E)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x5E);
    M2C_FIELD(arg0, u8 *, 0x14F)  = (u8) M2C_FIELD(temp_r1, u8 *, 0x5F);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x378), s32 *, 0x60);
}
