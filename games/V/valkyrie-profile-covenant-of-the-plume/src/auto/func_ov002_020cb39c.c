/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_ov002_020dff40();
void func_ov002_020e00d0();
void func_0204ffe4();
void func_ov002_020e019c();
void func_ov002_020e0270();
void func_ov002_020e0280();
void func_ov002_020e02d0();
void func_ov002_020e032c();
extern s32 data_020b8260;

u8 func_ov002_020cb39c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    M2C_UNK saved_reg_r5;
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r5;
    u8 temp_r0;
    u8 temp_r1;
    u8 temp_r2;
    u8 var_r6;
    s32 var_r7;
    s32 temp_r4;

    var_r5 = saved_reg_r5;
    var_r6 = 0x29;
loop_1:
    if (((struct {
            u8 p[0x228];
            u8 v[1];
        } *) (arg0))
            ->v[var_r6] != 0) {
        var_r6 += 1;
        if ((u32) var_r6 < 0x34U) {
            goto loop_1;
        }
    }
    if (var_r6 == 0x34) {
        var_r6 = 0;
    } else {
        ((struct {
            u8 p[0x228];
            s8 v[1];
        } *) (arg0))
            ->v[var_r6] = 1;
    }
    if (var_r6 == 0) {
        M2C_FIELD(arg0, u8 *, 0xB1C)++;
        M2C_FIELD(arg0, u8 *, 0xB1C) %= 12;
        var_r6 = M2C_FIELD(arg0, u8 *, 0xB1C) + 0x29;
        ((struct {
            u8 p[0x228];
            s8 v[1];
        } *) (arg0))
            ->v[var_r6] = 1;
        var_r7          = M2C_FIELD(arg0, u8 *, 0xB1C);
    } else {
        var_r7 = var_r6 - 0x29;
        if (((struct {
                u8 p[0x1F8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] == 0) {
            temp_r0_2 = func_0204e330(0x80);
            if (temp_r0_2 != 0) {
                func_ov002_020dff40(temp_r0_2);
            }
            M2C_FIELD(temp_r0_2, s16 *, 0x1C) = (s16) var_r7;
            func_ov002_020e00d0(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xB14), 6, 3);
            ((struct {
                u8 p[0x1F8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r7] = temp_r0_2;
            func_0204ffe4(data_020b8260, temp_r0_2);
        }
    }
    temp_r4 = M2C_FIELD((arg0 + (var_r7 * 4)), void **, 0x1F8);
    if (temp_r4 != 0) {
        M2C_FIELD(temp_r4, u8 *, 0x14) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x14) & ~1);
        func_ov002_020e019c(temp_r4, arg1);
        var_r1 = 1;
        switch (arg4) {                             /* irregular */
            case 2:
                var_r5 = 0x5A;
                var_r1 = 5;
                break;
            case 0:
                var_r5 = 0x32;
                break;
            case 1:
                var_r5 = 0x1E;
                break;
        }
        func_ov002_020e0270(temp_r4, var_r1);
        func_ov002_020e0280(temp_r4, 3, var_r5);
        func_ov002_020e02d0(temp_r4, (s32) (s16) (M2C_FIELD(arg2, s32 *, 0) - 8), (s32) (s16) (M2C_FIELD(arg2, s32 *, 4) - 8));
        var_r1_2 = 0;
        if (arg3 == 1) {
            var_r1_2 = 1;
        }
        M2C_FIELD(temp_r4, u8 *, 0x19) = var_r6;
        func_ov002_020e032c(temp_r4, var_r1_2);
    }
    return var_r6;
}
