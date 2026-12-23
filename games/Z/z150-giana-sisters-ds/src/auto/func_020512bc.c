/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004c08();                             /* extern */
void *func_020396c4();                           /* extern */
M2C_UNK func_02050c74();            /* extern */
s32 func_02051198();                             /* extern */
M2C_UNK func_020521b8();                 /* extern */
s32 func_02052238();                             /* extern */
M2C_UNK func_02052ef4();     /* extern */
extern M2C_UNK data_020612e0;
extern M2C_UNK data_0206d12c;

void func_020512bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_3;
    void *temp_r0_2;

    sp4     = arg1;
    temp_r0 = func_02052238(arg0 + 0x2C);
    if (temp_r0 != 0) {
        func_02050c74(temp_r0 + 0x18, arg2, func_02004c08(arg2));
        return;
    }
    temp_r0_2 = func_020396c4(0x24);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s32 *, 8)         = -1;
        M2C_FIELD(temp_r0_2, s32 *, 4)         = -1;
        M2C_FIELD(temp_r0_2, s32 *, 0xC)       = 0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0)    = &data_020612e0;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x14) = &data_0206d12c;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0x18) = &data_0206d12c;
        func_02050c74(temp_r0_2 + 0x14, sp4, func_02004c08(sp4));
        func_02050c74(temp_r0_2 + 0x18, arg2, func_02004c08(arg2));
        M2C_FIELD(temp_r0_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x20) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 0;
    }
    if (temp_r0_2 != NULL) {
        func_020521b8(arg0 + 0x2C, temp_r0_2);
        return;
    }
    temp_r0_3 = func_02051198(arg0);
    if (temp_r0_3 != 0) {
        func_02052ef4(temp_r0_3, 3, 0, 0, 0);
    }
}
