/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov093_022220c8();
s32 func_ov093_02222150();
void func_02001ff8();
s32 func_ov093_022221bc();
void func_ov093_022221c4();
void func_ov093_022220d0(void *arg0) {
    s32 sp0[3];
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C0) < 8) {
        if (M2C_FIELD((void *) func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4), s32 *, 0x10) == -1) {
            M2C_FIELD(arg0, s32 *, 0x4C4) = func_ov093_02222150((s32) arg0);
            func_02001ff8((s32) sp0, func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4));
            func_ov093_022221c4(func_ov093_022221bc(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x4C4)), (s32) sp0);
            M2C_FIELD((void *) func_ov093_022220c8((s32) (arg0 + 0x13C), var_r4), s32 *, 0x10) =
                (s32) M2C_FIELD(arg0, s32 *, 0x4C4);
            M2C_FIELD(arg0, s32 *, 0x4C0) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C0) + 1);
        }
        var_r4 += 1;
        if (var_r4 < 0x2D) {
            goto loop_1;
        }
    }
}
