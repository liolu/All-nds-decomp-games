/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void v();
};
extern "C" {
void func_ov009_020c7db0(...);
void func_ov009_020bed4c(...);
void func_ov009_020bed94(...);
void func_ov009_020c8a50(...);
void func_ov009_020c83c4(...);
void func_ov009_020c8884(s32 arg0, s32 arg1) {
    s32 sp10[2];
    s32 spC;
    s32 sp8;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5_2;
    s32 var_r6;
    s32 var_r7;
    s8 temp_r5;
    s8 temp_r9;
    u16 temp_r0;
    s32 var_r8;

    sp8 = (s32) (arg1);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 1) {
        temp_r5   = (s8) (M2C_FIELD(arg0, s8 *, 0x55));
        temp_r9   = (s8) (M2C_FIELD(arg0, s8 *, 0x52));
        temp_r4   = (s32) ((temp_r9 + temp_r5) - 1);
        temp_r5_2 = (s32) (temp_r5 - 2);
        func_ov009_020c7db0(sp10, M2C_FIELD(arg0, s32 *, 0x18), (s32) M2C_FIELD(arg0, u16 *, 0x58), 0);
        temp_r1 = (s32) (M2C_FIELD(sp10, s32 *, 4) + 7);
        spC     = (s32) ((s32) (u8) (M2C_FIELD(arg0, s8 *, 0x53) + (((s32) temp_r1 / 8)) + 1));
        var_r6  = (s32) (0);
        do {
            var_r7 = (s32) (0);
            var_r8 = (u8) ((u8) spC);
        loop_3:
            if ((M2C_FIELD(arg0, u8 *, 0x66) == var_r6) && (((u32) (M2C_FIELD(arg0, u8 *, 0x72) << 0x1F) >> 0x1F) != 0)) {
                func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r9, var_r8, (s32) M2C_FIELD(arg0, u16 *, 0x3A));
                func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r9 + 1, var_r8, temp_r5_2, 1,
                                    (s32) M2C_FIELD(arg0, u16 *, 0x3C));
                func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4, var_r8, (s32) M2C_FIELD(arg0, u16 *, 0x3E));
            } else {
                func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r9, var_r8, (s32) M2C_FIELD(arg0, u16 *, 0x26));
                func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), temp_r9 + 1, var_r8, temp_r5_2, 1,
                                    (s32) M2C_FIELD(arg0, u16 *, 0x28));
                func_ov009_020bed4c(M2C_FIELD(arg0, s32 *, 0x1C), temp_r4, var_r8, (s32) M2C_FIELD(arg0, u16 *, 0x2A));
            }
            var_r7 += 1;
            var_r8 += 1;
            if (var_r7 < 2) {
                goto loop_3;
            }
            var_r6 += 1;
            spC += 2;
        } while (var_r6 < 2);
    }
    temp_r0 = (u16) (M2C_FIELD(arg0, u16 *, 0x60));
    switch (temp_r0) {
        case 0:
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 0x6D)  = (u8) (1U);
            M2C_FIELD(arg0, u16 *, 0x60) = (u16) (2U);
            break;
        case 2:
            if (M2C_FIELD(arg0, u8 *, 0x6D) == 4) {
                M2C_FIELD(arg0, u16 *, 0x60) = (u16) (0U);
                ((VC0 *) (arg0))->v();
            }
            break;
    }
    func_ov009_020c8a50(arg0);
    func_ov009_020c83c4(arg0, sp8);
}
}
