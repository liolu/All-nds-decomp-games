/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_ov063_02223a90(...);
void func_ov063_02229928(...);
void func_ov063_02225668(...);
void func_ov063_02229934(...);
void func_020b01b8(...);
void func_ov063_02223924(...);
void func_ov063_022298b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp18[2];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    sp10   = (s32) (arg1);
    spC    = (s32) (arg0);
    sp14   = (s32) (arg2);
    var_r7 = (s32) (arg3);
    func_ov063_02223a90(arg0);
    if (var_r7 > 4) {
        var_r7 = (s32) (4);
    }
    var_r6 = (s32) (0);
    if (var_r7 > 0) {
        var_r4 = (s32) (spC + 0x38);
        var_r5 = (s32) (spC + 0x1C);
        do {
            func_ov063_02229928(var_r4, 1);
            func_ov063_02225668((s32) sp18, sp10);
            func_ov063_02229934(var_r5, (s32) sp18, sp14, arg4, arg5, arg6, arg7);
            func_020b01b8((s32) sp18);
            var_r6 += 1;
            var_r4 += 0xF0;
            var_r5 += 0xF0;
        } while (var_r6 < var_r7);
    }
    func_ov063_02223924(spC);
}
}
