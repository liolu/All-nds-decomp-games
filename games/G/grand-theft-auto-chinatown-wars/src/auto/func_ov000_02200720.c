/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2b8c();
s32 func_020a2b88();
s32 func_020b3980();
void func_020bb0c0();
void func_020a6cf8();
void func_020a2998();
void func_020c1cbc();
s32 func_020bb0cc();
void func_020a4e1c();
s32 func_020bb3dc();
s32 func_020b3290();
void func_020bb0f0();
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;

void func_ov000_02200720(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;
    s32 temp_r6_2;
    void *temp_r7;

    temp_r0   = func_020a2b8c(arg0 + 0x1C);
    sp4       = temp_r0;
    temp_r0_2 = func_020a2b88(temp_r0);
    if ((M2C_FIELD(arg0, s32 *, 0xAEC) != temp_r0_2) &&
        ((temp_r0_2 != 0x50) || (func_020b3980((s32) &data_021ebff0, 1) != 0))) {
        temp_r6 = temp_r0_2 << 5;
        temp_r7 = arg0 + 0xCC;
        func_020bb0c0((s32) sp28, (s32) (temp_r7 + temp_r6));
        func_020a6cf8((s32) sp1C, (s32) &data_021ec67c);
        func_020a2998((s32) sp34, (s32) sp28, (s32) sp1C);
        func_020c1cbc((s32) sp8, (s32) sp34);
        if (func_020bb0cc((s32) sp8, 0x190) != 0) {
            func_020a4e1c(sp4);
            return;
        }
        func_020bb0c0((s32) sp10, (s32) (temp_r7 + temp_r6));
        temp_r6_2 = func_020bb3dc((s32) (temp_r7 + temp_r6));
        func_020bb0f0((s32) (arg0 + 0x44), (s32) sp10, temp_r6_2, temp_r0_2,
                      /* extra? */ func_020b3290((s32) &data_021ebff0, temp_r0_2));
        M2C_FIELD(arg0, s32 *, 0xAEC) = temp_r0_2;
    }
}
