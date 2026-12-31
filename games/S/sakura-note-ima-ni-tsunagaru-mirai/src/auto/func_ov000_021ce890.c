/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

s32 func_ov000_021c2cc4();
s32 func_0203ec98();
void func_0203ed50();
s32 func_0202d6b0();
s32 func_0206ec9c();
void func_ov000_021cfb8c();
void func_ov000_021cfd5c();
s32 _Znwm();                         /* extern */

s32 func_ov000_021ce890(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r5;
    s8 var_r3;
    void *temp_r2;
    s32 var_r0;
    u16 var_r6;
    s32 temp_r0;
    void *temp_r1;
    u16 var_r3_2;
    void *temp_r0_2;
    void *temp_r2_2;
    u16 var_r4;

    temp_r5 = func_ov000_021c2cc4(arg0, arg1, arg2, arg3, arg4);
    func_0203ec98(M2C_FIELD(arg0, s32 *, 0x34), 1);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x34), 0x4650);
    var_r3 = 0;
    do {
        temp_r2 = arg0 + (var_r3 * 8);
        M2C_FIELD(temp_r2, s32 *, 0x9B8) = (s32) M2C_FIELD(arg0, s32 *, 0x1A8);
        var_r3 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x9BC) = (s32) M2C_FIELD(arg0, s32 *, 0x1AC);
    } while ((s32) var_r3 < 0x40);
    var_r0 = func_0202d6b0(0x34, -4, temp_r2, var_r3);
    if (var_r0 != 0) {
        var_r0 = func_0206ec9c(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x9AC) = var_r0;
    var_r6 = 0;
    do {
        temp_r0 = _Znwm(0x3A0);
        if (temp_r0 != 0) {
            func_ov000_021cfb8c(temp_r0);
        }
        temp_r1 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r1, s32 *, 0xBD0) = temp_r0;
    } while ((s32) var_r6 < 6);
    var_r3_2 = 0;
    do {
        if (var_r3_2 == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xBD0), s32 *, 0x394) = arg0;
        } else {
            temp_r0_2 = arg0 + (var_r3_2 * 4);
            M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0xBD0), s32 *, 0x394) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xBCC);
        }
        temp_r2_2 = arg0 + (var_r3_2 * 4);
        var_r3_2 += 1;
        M2C_FIELD(M2C_FIELD(temp_r2_2, void **, 0xBD0), s32 *, 0x398) = (s32) M2C_FIELD(temp_r2_2, s32 *, 0xBD4);
    } while ((u32) var_r3_2 < 5U);
    var_r4 = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBE4), s32 *, 0x394) = (s32) M2C_FIELD(arg0, s32 *, 0xBE0);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xBE4), s32 *, 0x398) = 0;
    do {
        func_ov000_021cfd5c(((struct { u8 p[0xBD0]; s32 v[1]; } *) (arg0))->v[var_r4], arg0);
        var_r4 += 1;
    } while ((s32) var_r4 < 6);
    M2C_FIELD(arg0, s32 *, 0x984) = 0;
    return temp_r5;
}
