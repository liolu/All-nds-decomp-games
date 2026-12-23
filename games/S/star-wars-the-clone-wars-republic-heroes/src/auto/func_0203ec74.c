/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020351d8();                                /* extern */
M2C_UNK func_0203c848();              /* extern */
M2C_UNK func_02042460(); /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a7b98;

void func_0203ec74(void *arg0) {
    s32 sp8;
    s32 sp4;
    s32 var_r6;
    u8 temp_r7;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        var_r6 = func_020351d8();
    } else {
        var_r6 = 1;
    }
    temp_r0 = func_0206ab28(0x70);
    if (temp_r0 != NULL) {
        temp_r7 = M2C_FIELD(arg0, u8 *, 0x1C);
        sp4     = M2C_FIELD(arg0, s32 *, 0x24);
        sp8     = M2C_FIELD(arg0, s32 *, 0x20);
        func_02042460(temp_r0, M2C_FIELD(arg0, s32 *, 4), arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x18), var_r6);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a7b98;
        M2C_FIELD(temp_r0, u8 *, 0x64)    = temp_r7;
        M2C_FIELD(temp_r0, s32 *, 0x68)   = sp8;
        M2C_FIELD(temp_r0, s32 *, 0x6C)   = sp4;
    }
    func_0203c848(arg0, temp_r0);
}
