/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_020276fc();
void func_0200ae94();
s32 func_0200af28();
void func_0200b164();
void func_02027738(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    M2C_FIELD(arg0, s8 *, 7)  = 0;
    M2C_FIELD(arg0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 2);
    M2C_FIELD(arg0, u16 *, 2) = (u16) func_020276fc();
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0) = var_r0;
    func_0200ae94();
    if (func_0200af28(sp8) == 0) {
        if (M2C_FIELD(sp8, u16 *, 6) == 0) {
            func_0200b164(sp0, sp8);
            if (M2C_FIELD(sp0, u16 *, 4) != 0) {
                var_r1 = M2C_FIELD(sp0, u16 *, 0);
                if (M2C_FIELD(sp0, u16 *, 6) & 1) {
                    var_r1 = M2C_FIELD(arg0, u16 *, 8);
                }
                var_r2 = M2C_FIELD(sp0, u16 *, 2);
                if (M2C_FIELD(sp0, u16 *, 6) & 2) {
                    var_r2 = M2C_FIELD(arg0, u16 *, 0xA);
                }
                if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
                    if (M2C_FIELD(arg0, u8 *, 6) == 0) {
                        M2C_FIELD(arg0, s8 *, 7) = 1;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (var_r1 - M2C_FIELD(arg0, u16 *, 8));
                        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r2 - M2C_FIELD(arg0, u16 *, 0xA));
                    }
                    M2C_FIELD(arg0, u8 *, 6)    = 1U;
                    M2C_FIELD(arg0, u16 *, 8)   = var_r1;
                    M2C_FIELD(arg0, u16 *, 0xA) = var_r2;
                }
            } else {
                M2C_FIELD(arg0, s32 *, 0xC)  = 0;
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, u8 *, 6)     = 0U;
                M2C_FIELD(arg0, u8 *, 0x14)  = 0U;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0xC)  = 0;
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, u8 *, 6)     = 0U;
            M2C_FIELD(arg0, u8 *, 0x14)  = 0U;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC)  = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, u8 *, 6)     = 0U;
    }
}
