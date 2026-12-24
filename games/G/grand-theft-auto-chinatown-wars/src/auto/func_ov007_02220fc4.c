/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
s32 func_02002fb0(); /* extern */
M2C_UNK func_0200837c();               /* extern */
M2C_UNK func_0209f004();                            /* extern */
M2C_UNK func_020b8d74();                 /* extern */
M2C_UNK func_0213506c();   /* extern */
M2C_UNK func_02136ea8();            /* extern */
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern s32 data_027e06f8;
extern M2C_UNK data_ov007_02222f98;

void func_ov007_02220fc4(void *arg0) {
    s32 sp0[32];
    s32 var_r3;
    s32 temp_r0_2;
    u32 var_r6;
    s32 *var_r4;
    s32 temp_r0;

    func_0209f004();
    func_0213506c(sp0, &data_ov007_02222f98, M2C_FIELD(arg0, s32 *, 0x70));
    temp_r0 = func_02002fb0(&data_02172268, sp0, &data_02171860, 0);
    func_02136ea8(temp_r0, arg0 + 0x438, 0x2B90);
    func_02001880(temp_r0);
    func_020b8d74(arg0 + 0x74, M2C_FIELD(arg0, s32 *, 0x2FB4));
    func_020b8d74(arg0 + 0x7C, M2C_FIELD(arg0, s32 *, 0x2FB0));
    M2C_FIELD(arg0, s32 *, 0x84)  = (s32) M2C_FIELD(arg0, s32 *, 0x2FAC);
    var_r4                        = &data_027e06f8;
    M2C_FIELD(arg0, u8 *, 0x2FD1) = (u8) M2C_FIELD(arg0, u8 *, 0x2FA1);
    var_r6                        = 0;
    do {
        temp_r0_2 = *var_r4;
        if (temp_r0_2 != 0) {
            func_0200837c(temp_r0_2 + 0xE94, 1, 1);
        }
        var_r6 += 1;
        var_r4 = (s32 *) ((s8 *) var_r4 + 4);
    } while (var_r6 < 2U);
    var_r3 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x5AC) > 0) {
        do {
            M2C_FIELD((arg0 + var_r3), s8 *, 0xB0) = 1;
            var_r3 += 1;
        } while (var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x5AC));
    }
}
