/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
extern "C" {
s32 func_0202abf8(...);
s32 _s32_div_f(...);
void func_02053244(...);
void func_02040dc8(...);
void func_0205326c(...);
s32 func_01fff1e0(...);
M2C_UNK func_01ffebd8(...);                         
s32 func_0202f650(...);                             
extern M2C_UNK data_021c0648;
extern s8 * data_021c1500;

s32 func_0204a6a4(s32 arg0) {
    s32 var_r6;
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];
    s32 var_r7;
    s32 temp_r0;
    s32 temp_r8;
    s32 temp_r9;
    s32 temp_r10;

    temp_r8 = (s32) (func_0202abf8(arg0, 1));
    temp_r9 = (s32) (func_0202abf8(arg0, 2));
    temp_r0 = (s32) (func_0202abf8(arg0, 3));
    if (temp_r0 == 0) {
        var_r6 = (s32) (0x1000);
    } else {
        var_r6 = (s32) (((s32) (0x1000) / (s32) (temp_r0)));
    }
    M2C_FIELD(data_021c1500, s32 *, 0x3148) |= 1;
    M2C_FIELD(data_021c1500, s32 *, 0x3148) |= 0x20;
    func_02053244(data_021c1500, sp4, sp0);
    temp_r10 = (s32) (func_0202f650(M2C_FIELD(&data_021c0648, s32 *, 0x84)));
    var_r7 = (s32) (0);
loop_4:
    func_02040dc8(spC, (*(s32 *) sp4), temp_r8, var_r7);
    func_02040dc8(sp8, (*(s32 *) sp0), temp_r9, var_r7);
    func_0205326c(data_021c1500, (*(s32 *) spC), (*(s32 *) sp8));
    func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    if (func_01fff1e0(temp_r10) == 0) {
        var_r7 += var_r6;
        if (var_r7 <= 0x1000) {
            goto loop_4;
        }
    }
    return (s32) (1);
}
}
