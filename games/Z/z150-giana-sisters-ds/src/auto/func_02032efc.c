/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f9b8();                 /* extern */
M2C_UNK func_0201f9e0();                  /* extern */
M2C_UNK func_020201fc();                         /* extern */
M2C_UNK func_02020590();        /* extern */
M2C_UNK func_0202062c();   /* extern */
s32 func_02032ec4();                             /* extern */
M2C_UNK func_02035d1c();                 /* extern */
s32 func_02035eb0();                     /* extern */
s32 func_0203971c();                             /* extern */
M2C_UNK func_02039730();                         /* extern */

void func_02032efc(void *arg0, void *arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 *sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r2;
    u32 var_r1;
    u32 var_r2_2;
    void **temp_r0_2;

    sp4     = arg2;
    temp_r4 = func_02035eb0(arg0, 0x14);
    temp_r0 = func_0203971c(sp4);
    sp8     = temp_r0;
    func_02035d1c(arg0, sp8);
    func_0201f9b8(temp_r0, &sp10);
    func_0201f9e0(sp8, &spC);
    func_020201fc(temp_r4);
    temp_ip = func_02032ec4(*sp10);
    var_r2  = 1;
    if (*sp10 != 5) {
        var_r2 = 0;
    }
    temp_r0_2 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x9C) + (0x1C * M2C_FIELD(arg1, u8 *, 9))), void ***, 0xC);
    temp_r0_3 = M2C_FIELD(*temp_r0_2, s32(**)(void **, s32, s32, s32), 0x10)(temp_r0_2, temp_ip, var_r2, 0);
    if (spC == 0) {
        if (temp_r0_3 == 0) {
            var_r1 = -1U;
        } else {
            var_r1 = (u32) (temp_r0_3 << 0x10) >> 0xD;
        }
        func_02020590(sp10, var_r1, M2C_FIELD(arg1, s32 *, 0x2C), temp_r4);
    } else {
        if (temp_r0_3 == 0) {
            var_r2_2 = -1U;
        } else {
            var_r2_2 = (u32) (temp_r0_3 << 0x10) >> 0xD;
        }
        func_0202062c(sp10, spC, var_r2_2, M2C_FIELD(arg1, s32 *, 0x2C), temp_r4);
    }
    func_02039730(sp8);
    *arg3 = temp_r4;
    *arg4 = temp_r4;
}
