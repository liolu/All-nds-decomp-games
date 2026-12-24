/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov096_02225a2c();
void func_02001ff8();
void func_020a2998();
void func_020a2990();
void func_02001970();
s32 func_020a15a0();
void func_ov096_02222e5c();
void func_020af13c();
void func_020af1d4();
s32 func_ov096_0222597c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 var_r4;
    void *temp_r1;
    void *var_r5;

    var_r4 = 0;
    sp0    = arg2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x620) > 0) {
        var_r5 = arg0 + 0xD4;
        do {
            func_02001ff8((s32) spC, func_ov096_02225a2c((s32) var_r5));
            func_020a2998((s32) sp18, (s32) spC, arg1);
            func_020a2990((s32) sp8, (s32) sp18);
            func_02001970((s32) sp4, 0x199);
            if (func_020a15a0((s32) sp8, (s32) sp4) != 0) {
                func_ov096_02222e5c((s32) (arg0 + 0xD4 + (0x70 * var_r4)), sp0);
                if (sp0 == 3) {
                    M2C_FIELD((arg0 + var_r4), s8 *, 0x614) = 1;
                    func_020af13c((s32) (arg0 + 0x1C), var_r4);
                } else {
                    temp_r1 = arg0 + 0x614;
                    if (*(u8 *) ((s8 *) temp_r1 + var_r4) == 1) {
                        *(u8 *) ((s8 *) temp_r1 + var_r4) = 0;
                        func_020af1d4((s32) (arg0 + 0x1C), var_r4);
                    }
                }
                return 1;
            }
            var_r4 += 1;
            var_r5 += 0x70;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x620));
    }
    return 0;
}
