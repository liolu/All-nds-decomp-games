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
    virtual void v(s32);
};
struct VC1 {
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
    virtual s32 v();
};
extern "C" {
s32 func_0204e330(...);
void func_ov006_020ec694(...);
void func_0204ffe4(...);
void func_ov006_020ed15c(...);
void func_ov006_020ed158(...);
void func_ov006_020ed178(...);
void func_ov006_020ed140(...);
void func_0207d624(...);
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_0209f938;
extern s32 data_020b8260;
extern M2C_UNK data_ov006_020efc3c;

void func_ov006_020d995c(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r2;
    s32 var_r3;
    u32 temp_r2;
    s8 *temp_r0_2;
    s8 *temp_r0_3;
    s8 *temp_r0_4;
    s8 *temp_r0_5;

    temp_r2 = (u32) (M2C_FIELD(arg0, u32 *, 0x34));
    switch (temp_r2) {
        default:
            break;
        case 0:
            temp_r0 = (s32) (func_0204e330(0x50));
            if (temp_r0 != 0) {
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209f7fc);
                M2C_FIELD(temp_r0, s32 *, 4)      = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 8)      = (s32) (0);
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209f938);
                M2C_FIELD(temp_r0, s32 *, 0xC)    = (s32) (0);
                M2C_FIELD(temp_r0, s8 *, 0x14)    = (s8) (0);
                M2C_FIELD(temp_r0, s32 *, 0x10)   = (s32) (((VC1 *) (temp_r0))->v());
                M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov006_020efc3c);
                M2C_FIELD(temp_r0, s16 *, 0x16)   = (s16) (0);
                M2C_FIELD(temp_r0, s16 *, 0x18)   = (s16) (0);
                M2C_FIELD(temp_r0, s32 *, 0x1C)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x20)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x24)   = (s32) (-1);
                M2C_FIELD(temp_r0, s32 *, 0x28)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x2C)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x30)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x34)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x38)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x3C)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x40)   = (s32) (0);
                M2C_FIELD(temp_r0, s8 *, 0x44)    = (s8) (0);
                M2C_FIELD(temp_r0, s8 *, 0x45)    = (s8) (0);
                M2C_FIELD(temp_r0, s32 *, 0x48)   = (s32) (0);
                M2C_FIELD(temp_r0, s32 *, 0x4C)   = (s32) (0);
            }
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (temp_r0);
            func_ov006_020ec694(temp_r0);
            func_0204ffe4(data_020b8260, temp_r0);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), s8 *, 0x72) = (s8) (1);
            M2C_FIELD(arg0, u32 *, 0x34)                        = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            break;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), u8 *, 0x1D) == 0) {
                var_r2 = (s32) (0);
                do {
                    temp_r0_2 = (s8 *) (((s8 **) ((s8 *) arg0 + 0x48))[var_r2]);
                    var_r2 += 1;
                    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = (s8) (1);
                    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = (s8) (1);
                } while (var_r2 < 2);
                temp_r0_3                        = (s8 *) (M2C_FIELD(arg0, s8 **, 0x44));
                M2C_FIELD(temp_r0_3, s8 *, 0x1C) = (s8) (1);
                M2C_FIELD(temp_r0_3, s8 *, 0x1A) = (s8) (1);
                M2C_FIELD(arg0, u32 *, 0x34)     = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            }
            break;
        case 2:
            func_ov006_020ed15c(M2C_FIELD(arg0, s32 *, 0x3C));
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            break;
        case 3:
            temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x3C));
            if (M2C_FIELD(temp_r1, u8 *, 0x44) != 0) {
                if (M2C_FIELD(temp_r1, s32 *, 0x20) == 1) {
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (temp_r2 + 1));
                } else {
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (2);
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (8U);
                }
            }
            break;
        case 4:
            func_ov006_020ed158(M2C_FIELD(arg0, s32 *, 0x3C));
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            break;
        case 5:
            temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x3C));
            if (M2C_FIELD(temp_r1_2, u8 *, 0x44) != 0) {
                if (M2C_FIELD(temp_r1_2, s32 *, 0x20) == 1) {
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (temp_r2 + 1));
                } else {
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (2);
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (8U);
                }
            }
            break;
        case 6:
            func_ov006_020ed178(M2C_FIELD(arg0, s32 *, 0x3C), 3);
            func_ov006_020ed140(M2C_FIELD(arg0, s32 *, 0x3C));
            M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            break;
        case 7:
            temp_r1_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x3C));
            if (M2C_FIELD(temp_r1_3, u8 *, 0x44) != 0) {
                if (M2C_FIELD(temp_r1_3, s32 *, 0x20) != 1) {
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (2);
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (8U);
                } else {
                    M2C_FIELD(arg0, s32 *, 0x50) = (s32) (1);
                    M2C_FIELD(arg0, u32 *, 0x34) = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
                }
            }
            break;
        case 8:
            var_r3 = (s32) (0);
            do {
                temp_r0_4 = (s8 *) (((s8 **) ((s8 *) arg0 + 0x48))[var_r3]);
                var_r3 += 1;
                M2C_FIELD(temp_r0_4, s8 *, 0x1C) = (s8) (0);
                M2C_FIELD(temp_r0_4, s8 *, 0x1A) = (s8) (1);
            } while (var_r3 < 2);
            temp_r0_5                                           = (s8 *) (M2C_FIELD(arg0, s8 **, 0x44));
            M2C_FIELD(temp_r0_5, s8 *, 0x1C)                    = (s8) (0);
            M2C_FIELD(temp_r0_5, s8 *, 0x1A)                    = (s8) (1);
            M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), s8 *, 0x73) = (s8) (1);
            M2C_FIELD(arg0, u32 *, 0x34)                        = (u32) ((u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1));
            break;
        case 9:
            if (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x40), u8 *, 0x1D) == 0) {
                temp_r0_6 = (s32) (M2C_FIELD(arg0, s32 *, 0x3C));
                ((VC0 *) (temp_r0_6))->v((s32) (0));
                M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (0);
                M2C_FIELD(arg0, s32 *, 0x54) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x50));
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
            }
            break;
    }
    func_0207d624(arg0, arg1);
}
}
