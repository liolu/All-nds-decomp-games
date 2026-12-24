/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_0204df88();
s32 func_0204dfa0();

s32 func_0203ba14(s32 arg0) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r9;
    s32 var_r8;
    s32 temp_r3;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    spC                          = 1;
    sp8                          = 1;
    sp4                          = 1;
    sp0                          = 1;
    for (var_r9 = 1; var_r9 < 0xB; var_r9 += 1) {
        if (var_r9 < 3) {
            var_r8 = var_r9 - 1;
            ((struct {
                u8 p[0x2C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204dfa0(3);
            ((struct {
                u8 p[0x54];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(sp0, 6) * 0xA;
        } else if (var_r9 < 5) {
            var_r8 = var_r9 - 1;
            ((struct {
                u8 p[0x2C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204dfa0(3);
            ((struct {
                u8 p[0x54];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(sp4, 0xC) * 5;
        } else if (var_r9 < 8) {
            var_r8 = var_r9 - 1;
            ((struct {
                u8 p[0x2C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(2, 6);
            ((struct {
                u8 p[0x54];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(sp8, 0xC) * 5;
        } else {
            var_r8 = var_r9 - 1;
            ((struct {
                u8 p[0x2C];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(6, 9);
            ((struct {
                u8 p[0x54];
                s32 v[1];
            } *) (arg0))
                ->v[var_r8] = func_0204df88(spC, 0xC) * 5;
        }
        temp_r3 = arg0 + (var_r8 * 4);
        ((struct {
            u8 p[0x7C];
            s32 e[1];
        } *) (arg0))
            ->e[var_r9] = (s32) (M2C_FIELD(temp_r3, s32 *, 0x7C) + M2C_FIELD(temp_r3, s32 *, 0x2C));
        ((struct {
            u8 p[0xA8];
            s32 e[1];
        } *) (arg0))
            ->e[var_r9] = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA8) + M2C_FIELD(temp_r3, s32 *, 0x54));
        if ((s32) ((struct {
                u8 p[0xA8];
                s32 e[1];
            } *) (arg0))
                ->e[var_r9] >= 0x3C) {
            ((struct {
                u8 p[0x7C];
                s32 e[1];
            } *) (arg0))
                ->e[var_r9] = (s32) (((struct {
                                         u8 p[0x7C];
                                         s32 e[1];
                                     } *) (arg0))
                                         ->e[var_r9] +
                                     1);
            ((struct {
                u8 p[0xA8];
                s32 e[1];
            } *) (arg0))
                ->e[var_r9] = (s32) (((struct {
                                         u8 p[0xA8];
                                         s32 e[1];
                                     } *) (arg0))
                                         ->e[var_r9] -
                                     0x3C);
        }
        var_r0 = ((struct {
                     u8 p[0x7C];
                     s32 e[1];
                 } *) (arg0))
                     ->e[var_r9];
        if (var_r0 >= 0xC) {
            var_r0 -= 0xC;
            ((struct {
                u8 p[0x7C];
                s32 e[1];
            } *) (arg0))
                ->e[var_r9] = var_r0;
        }
    }
    return (s32) (var_r0);
}
