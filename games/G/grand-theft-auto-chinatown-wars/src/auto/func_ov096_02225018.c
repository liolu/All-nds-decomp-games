/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov096_02224ef8();                /* extern */
u8 *func_ov096_0222500c();               /* extern */
M2C_UNK func_ov096_02225140();     /* extern */
M2C_UNK func_ov096_02225188();     /* extern */
M2C_UNK func_ov096_022251b4();                /* extern */
M2C_UNK func_ov096_022251c4();                /* extern */
M2C_UNK func_ov096_022251d0();                /* extern */
M2C_UNK func_ov096_022256f8();           /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov096_02225018(void *arg0) {
    s32 sp10[2];
    s32 var_r5;
    u32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0x200) = (u32) (M2C_FIELD(arg0, u32 *, 0x200) + 1);
    temp_r0                       = M2C_FIELD(arg0, u32 *, 0x200);
    switch (temp_r0) {
        case 1:
            func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 1, 1, 1, 1);
            return;
        case 2:
            func_020a8364(&data_021ec7a8, 0x4CD, 0, 0xD2, 1, 1, 1, 1);
            func_ov096_02225140(sp10, arg0 + 0x758);
            func_ov096_02225188(arg0 + 0x20C, sp10);
            func_020b01b8(sp10);
            return;
        case 4:
            func_ov096_02224ef8(arg0 + 0x68C);
        /* fallthrough */
        case 6:
        case 9:
            func_ov096_022251b4(arg0 + 0x20C);
            return;
        case 14:
            func_020a8364(&data_021ec7a8, 0x4CC, 0, 0xD2, 1, 1, 1, 1);
            var_r5 = 0;
            do {
                if (*func_ov096_0222500c(arg0 + 0xAC, var_r5) != 0) {
                    func_ov096_022256f8(arg0, var_r5);
                }
                var_r5 += 1;
            } while (var_r5 < 0x12);
            return;
        case 16:
            func_ov096_022251c4(arg0 + 0x20C);
            return;
        case 17:
            func_ov096_022251d0(arg0 + 0x68C);
            return;
        case 18:
            func_02016c80(arg0 + 0x1F8);
        /* fallthrough */
        default:
            return;
    }
}
