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
    virtual void d14();
    virtual void d15();
    virtual s32 v();
};
extern "C" {
s32 func_02067800(...);
extern M2C_UNK data_020bd600;

void func_ov003_020cd880(s8 *arg0) {
    s16 temp_r1_4;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r2_5;
    s32 var_r4;
    s8 *temp_r1_2;
    s8 *temp_r2;
    s8 *temp_r2_2;
    s8 *temp_r2_3;
    s8 *temp_r2_4;
    s8 *temp_r2_6;
    s8 *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xBC));
        if ((temp_r1 > 0) && (temp_r1 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
            temp_r2 = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xD0), s8 **, 0x20));
            M2C_FIELD(temp_r2, s8 *, 0x12C) =
                (s8) ((s8) * (s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xDC) + ((temp_r1 - 1) * 8)));
            M2C_FIELD(temp_r2, s8 *, 0x12F) = (s8) (3);
        } else {
            temp_r2_2                         = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xD0), s8 **, 0x20));
            M2C_FIELD(temp_r2_2, s8 *, 0x12C) = (s8) (0);
            M2C_FIELD(temp_r2_2, s8 *, 0x12F) = (s8) (3);
        }
        temp_r1_2                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3C));
        M2C_FIELD(temp_r1_2, s8 *, 0x75) = (s8) (1);
        M2C_FIELD(temp_r1_2, s8 *, 0x1A) = (s8) (1);
        M2C_FIELD(arg0, s32 *, 0x34)     = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1));
    }
    if (((VC0 *) (arg0))->v() != 0) {
        temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0xBC));
        if ((temp_r1_3 > 0) && (temp_r1_3 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
            temp_r2_3 = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xD0), s8 **, 0x20));
            M2C_FIELD(temp_r2_3, s8 *, 0x12C) =
                (s8) ((s8) * (s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xDC) + ((temp_r1_3 - 1) * 8)));
            M2C_FIELD(temp_r2_3, s8 *, 0x12F) = (s8) (3);
        } else {
            temp_r2_4                         = (s8 *) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xD0), s8 **, 0x20));
            M2C_FIELD(temp_r2_4, s8 *, 0x12C) = (s8) (0);
            M2C_FIELD(temp_r2_4, s8 *, 0x12F) = (s8) (3);
        }
        func_02067800(3, 1);
        return;
    }
    var_r4 = (s32) (0);
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x20) {
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (-2);
        func_02067800(3, 1);
        var_r4 = (s32) (1);
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
        temp_r2_5 = (s32) (M2C_FIELD(arg0, s32 *, 0xBC));
        if ((temp_r2_5 > 0) && (temp_r2_5 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
            temp_r3 = (s8 *) (M2C_FIELD(arg0, s32 *, 0xDC) + ((temp_r2_5 - 1) * 8));
            if (M2C_FIELD(temp_r3, u8 *, 7) != 0) {
                temp_r1_4 = (s16) (M2C_FIELD(temp_r3, s16 *, 0));
                temp_r0   = (s32) (M2C_FIELD(arg0, s32 *, 0xE8));
                if (temp_r1_4 == 0) {
                    if (temp_r0 != 0) {
                        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (temp_r2_5);
                        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (0);
                        M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (0);
                        M2C_FIELD(arg0, u8 *, 0xF5)  = (u8) (0U);
                        func_02067800(1, 0);
                        var_r4 = (s32) (1);
                    }
                } else if (temp_r1_4 != temp_r0) {
                    M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (temp_r2_5);
                    M2C_FIELD(arg0, s32 *, 0xEC) = (s32) ((s32) temp_r1_4);
                    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) ((s32) M2C_FIELD(temp_r3, s16 *, 4));
                    M2C_FIELD(arg0, u8 *, 0xF5)  = (u8) ((u8) M2C_FIELD(temp_r3, u8 *, 6));
                    func_02067800(1, 1);
                    var_r4 = (s32) (1);
                }
            } else {
                func_02067800(2, 0);
            }
        }
    } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        M2C_FIELD(arg0, s32 *, 0xC4) = (s32) (-1);
        func_02067800(1, 0);
        var_r4 = (s32) (1);
    }
    if (var_r4 == 0) {
        return;
    }
    temp_r2_6                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0x3C));
    M2C_FIELD(temp_r2_6, s8 *, 0x75) = (s8) (0);
    M2C_FIELD(temp_r2_6, s8 *, 0x1A) = (s8) (1);
    M2C_FIELD(arg0, s32 *, 0x30)     = (s32) (0);
}
}
