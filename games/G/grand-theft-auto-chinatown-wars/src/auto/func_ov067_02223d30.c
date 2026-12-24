/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov067_02222900();
void func_ov067_022228f4();
s32 func_020a74d8();
void func_02016c68();
s32 func_020a6f30();
s32 func_ov067_02223e0c();
s32 func_ov067_02223e20();
void func_ov067_02223e28();
void func_ov067_02223e4c();
void func_020a26bc();
void func_020a2a74();
void func_ov067_02223d30(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0[1];
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x958);
    if (temp_r1 < 5) {
        func_ov067_022228f4(sp10, func_ov067_02222900(arg0 + 0x3C4, temp_r1));
        temp_r4 = func_020a74d8(sp10);
        func_02016c68(sp10);
        if (temp_r4 != 0) {
            func_ov067_022228f4(sp8, func_ov067_02222900(arg0 + 0x3C4, M2C_FIELD(arg0, s32 *, 0x958)));
            temp_r4_2 = func_020a6f30(sp8);
            func_02016c68(sp8);
            if (temp_r4_2 != 0) {
                temp_r4_3 = func_ov067_02223e0c();
                if (temp_r4_3 > (s32) * (s32 *) func_ov067_02223e20(arg0 + 0x1DC, M2C_FIELD(arg0, s32 *, 0x958))) {
                    func_ov067_02223e28(func_ov067_02222900(arg0 + 0x3C4, M2C_FIELD(arg0, s32 *, 0x958)));
                    M2C_FIELD(arg0, s32 *, 0x958) = (s32) (M2C_FIELD(arg0, s32 *, 0x958) + 1);
                    func_ov067_02223e4c(sp4, arg0 + 0x6CC);
                    func_020a26bc(arg0 + 0x6D0, sp4, 0x100000);
                    func_020a2a74(sp4);
                    func_ov067_02223e4c(sp0, arg0 + 0x6D0);
                    func_020a26bc(arg0 + 0x6CC, sp0, 0x10100000);
                    func_020a2a74(sp0);
                }
            }
        }
    }
}
