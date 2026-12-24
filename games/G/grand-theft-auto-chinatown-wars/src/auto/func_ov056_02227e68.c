/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_022263ec();
void func_02001ff8();
void func_020a2998();
void func_020a2990();
void func_02001970();
s32 func_020a15a0();
void func_ov056_02227ee4();
s32 func_ov056_02227e68(void *arg0, int arg1, char arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 var_r4;
    void *var_r5;
    sp0    = arg2;
    var_r4 = 0;
    if (0 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x620))))) {
        var_r5 = arg0 + 0xD4;
        do {
            func_02001ff8((s32) spC, func_ov056_022263ec((s32) var_r5));
            func_020a2998((s32) sp18, (s32) spC, arg1);
            func_020a2990((s32) sp8, (s32) sp18);
            func_02001970((s32) sp4, 0x199);
            if (0 != func_020a15a0((s32) sp8, (s32) sp4)) {
                func_ov056_02227ee4((s32) ((arg0 + 0xD4) + (0x70 * var_r4)), sp0);
                return 1;
            }
            var_r4 += 1;
            var_r5 += 0x70;
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0x620)))));
    }
    return 0;
}
