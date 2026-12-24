/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac084();                   /* extern */
M2C_UNK func_020ac32c();         /* extern */
s32 func_ov090_02221560();                    /* extern */
M2C_UNK func_ov090_02221c9c();     /* extern */
M2C_UNK func_ov090_02224184();           /* extern */

void func_ov090_02223f28(void *arg0, s32 arg1) {
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x178) = 0;
            if (func_ov090_02221560(arg0 + 0x4C) != 0) {
                func_ov090_02221c9c(sp78, arg0 + 0x4C);
                func_020ac084(sp78);
                func_02016c68(sp78);
                func_ov090_02221c9c(sp70, arg0 + 0x4C);
                func_020ac32c(sp70, 0, 0);
                func_02016c68(sp70);
            }
            if (func_ov090_02221560(arg0 + 0x88) != 0) {
                func_ov090_02221c9c(sp68, arg0 + 0x88);
                func_020ac084(sp68);
                func_02016c68(sp68);
                func_ov090_02221c9c(sp60, arg0 + 0x88);
                func_020ac32c(sp60, 0, 0);
                func_02016c68(sp60);
            }
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x178) = 5;
            if (func_ov090_02221560(arg0 + 0x4C) != 0) {
                func_ov090_02221c9c(sp58, arg0 + 0x4C);
                func_020ac084(sp58);
                func_02016c68(sp58);
                func_ov090_02221c9c(sp50, arg0 + 0x4C);
                func_020ac32c(sp50, 1, 0);
                func_02016c68(sp50);
                func_ov090_02221c9c(sp48, arg0 + 0x4C);
                func_020abffc(sp48, M2C_FIELD(arg0, s32 *, 0x178), -1, 0);
                func_02016c68(sp48);
            }
            if (func_ov090_02221560(arg0 + 0x88) == 0) {

            } else {
                func_ov090_02221c9c(sp40, arg0 + 0x88);
                func_020ac084(sp40);
                func_02016c68(sp40);
                func_ov090_02221c9c(sp38, arg0 + 0x88);
                func_020ac32c(sp38, 1, 0);
                func_02016c68(sp38);
                func_ov090_02221c9c(sp30, arg0 + 0x88);
                func_020abffc(sp30, M2C_FIELD(arg0, s32 *, 0x178), -1, 0);
                func_02016c68(sp30);
            }
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0x178) = 8;
            if (func_ov090_02221560(arg0 + 0x4C) != 0) {
                func_ov090_02221c9c(sp28, arg0 + 0x4C);
                func_020ac084(sp28);
                func_02016c68(sp28);
                func_ov090_02221c9c(sp20, arg0 + 0x4C);
                func_020ac32c(sp20, 1, 0);
                func_02016c68(sp20);
                func_ov090_02221c9c(sp18, arg0 + 0x4C);
                func_020abffc(sp18, M2C_FIELD(arg0, s32 *, 0x178), -1, 0);
                func_02016c68(sp18);
            }
            if (func_ov090_02221560(arg0 + 0x88) != 0) {
                func_ov090_02221c9c(sp10, arg0 + 0x88);
                func_020ac084(sp10);
                func_02016c68(sp10);
                func_ov090_02221c9c(sp8, arg0 + 0x88);
                func_020ac32c(sp8, 1, 0);
                func_02016c68(sp8);
                func_ov090_02221c9c(sp0, arg0 + 0x88);
                func_020abffc(sp0, M2C_FIELD(arg0, s32 *, 0x178), -1, 0);
                func_02016c68(sp0);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x124) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x124) == 0xA) {
        func_ov090_02224184(arg0, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x120) = (s32) (0x8CA - (arg1 * 0x12C));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x120) < 0x12C) {
        M2C_FIELD(arg0, s32 *, 0x120) = 0x12C;
    }
}
