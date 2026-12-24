/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200d524();
void func_0204df3c();
void func_020271e4();
s32 func_02026cf4();
void func_02026c5c();
extern s32 data_020dda00;

void func_02027350(s32 arg0) {
    s32 sp0[4];
    s32 temp_r0_2;
    s32 var_r2;
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x10)  = 0;
    M2C_FIELD(arg0, s16 *, 0x12)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40)  = 0;
    M2C_FIELD(arg0, s32 *, 0x44)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 0x34)  = 0xDA;
    M2C_FIELD(arg0, s32 *, 0x568) = 0;
    M2C_FIELD(arg0, s32 *, 0x56C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28)  = -1;
    M2C_FIELD(arg0, s32 *, 0x30)  = 0;
    if (data_020dda00 == 2) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x1E;
    } else if ((data_020dda00 == 1) || (M2C_FIELD(arg0, s32 *, 0) == 1)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x14;
    } else if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x32;
    } else {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0x64;
    }
    for (var_r2 = 0; var_r2 < 2; var_r2 += 1) {
        ((struct {
            u8 p[0x508];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0xFF;
        ((struct {
            u8 p[0x510];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0xFF;
        ((struct {
            u8 p[0x518];
            s32 e[1];
        } *) (arg0))
            ->e[var_r2] = 0xFF;
    }
    if (data_020dda00 != 2) {
        func_0200d524(sp0, 0xFF, var_r2);
        func_0204df3c(M2C_FIELD(sp0, s32 *, 8) + (M2C_FIELD(sp0, s32 *, 0) + M2C_FIELD(sp0, s32 *, 4)));
    }
    func_020271e4(arg0);
    temp_r0_2 = func_02026cf4(arg0, M2C_FIELD(arg0, s32 *, 0x40));
    if (temp_r0_2 < 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0_2;
    func_02026c5c(arg0, temp_r0_2);
}
