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
    virtual void v();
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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void v();
};
struct VC2 {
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
    virtual void d16();
    virtual void d17();
    virtual void v();
};
extern "C" {
void func_ov009_020bed94(...);
void func_ov009_020bee84(...);
void func_ov009_020c83c4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s8 temp_r0_2;
    s8 temp_r0_3;
    s8 temp_r0_4;
    s8 temp_r0_5;
    s8 temp_r1;
    s8 temp_r1_2;
    s8 temp_r1_5;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_6;
    u32 temp_r1_7;

    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x48));
    if (temp_r0 == 0) {
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD(arg0, s8 *, 0x4E), (s32) M2C_FIELD(arg0, s8 *, 0x4F),
                            (s32) M2C_FIELD(arg0, s8 *, 0x4C), (s32) M2C_FIELD(arg0, s8 *, 0x4D), 0);
        M2C_FIELD(arg0, s8 *, 0x4F) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4F) - M2C_FIELD(arg0, s8 *, 0x56)));
        temp_r1                     = (s8) (M2C_FIELD(arg0, s8 *, 0x53));
        if ((s32) M2C_FIELD(arg0, s8 *, 0x4F) < (s32) temp_r1) {
            M2C_FIELD(arg0, s8 *, 0x4F) = (s8) (temp_r1);
        }
        M2C_FIELD(arg0, s8 *, 0x4D) = (s8) ((s8) ((M2C_FIELD(arg0, s8 *, 0x51) - M2C_FIELD(arg0, s8 *, 0x4F)) * 2));
        temp_r1_2                   = (s8) (M2C_FIELD(arg0, s8 *, 0x54));
        if ((s32) M2C_FIELD(arg0, s8 *, 0x4D) > (s32) temp_r1_2) {
            M2C_FIELD(arg0, s8 *, 0x4D) = (s8) (temp_r1_2);
        }
        temp_r0_2 = (s8) (M2C_FIELD(arg0, s8 *, 0x55));
        temp_r1_3 = (u32) ((u32) temp_r0_2 >> 0x1F);
        if (((temp_r0_2 % 2)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4C) + 1));
        }
        temp_r0_3 = (s8) (M2C_FIELD(arg0, s8 *, 0x54));
        temp_r1_4 = (u32) ((u32) temp_r0_3 >> 0x1F);
        if (((temp_r0_3 % 2)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4D) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4D) + 1));
        }
        ((VC2 *) (arg0))->v();
        if (((s32) M2C_FIELD(arg0, s8 *, 0x4C) >= (s32) M2C_FIELD(arg0, s8 *, 0x55)) &&
            ((s32) M2C_FIELD(arg0, s8 *, 0x4D) >= (s32) M2C_FIELD(arg0, s8 *, 0x54))) {
            M2C_FIELD(arg0, u8 *, 0x5A)  = (u8) (1U);
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (1);
        } else if ((s32) M2C_FIELD(arg0, s8 *, 0x4D) <= 0) {
            func_ov009_020bee84(M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
        }
    } else if (temp_r0 == 2) {
        func_ov009_020bed94(M2C_FIELD(arg0, s32 *, 0x1C), (s32) M2C_FIELD(arg0, s8 *, 0x4E), (s32) M2C_FIELD(arg0, s8 *, 0x4F),
                            (s32) M2C_FIELD(arg0, s8 *, 0x4C), (s32) M2C_FIELD(arg0, s8 *, 0x4D), 0);
        M2C_FIELD(arg0, s8 *, 0x4F) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4F) + 1));
        temp_r1_5                   = (s8) (M2C_FIELD(arg0, s8 *, 0x53));
        if ((s32) M2C_FIELD(arg0, s8 *, 0x4F) > (s32) temp_r1_5) {
            M2C_FIELD(arg0, s8 *, 0x4F) = (s8) (temp_r1_5);
        }
        M2C_FIELD(arg0, s8 *, 0x4D) = (s8) ((s8) ((M2C_FIELD(arg0, s8 *, 0x53) - M2C_FIELD(arg0, s8 *, 0x4F)) * 2));
        if ((s32) M2C_FIELD(arg0, s8 *, 0x4D) < 0) {
            M2C_FIELD(arg0, s8 *, 0x4D) = (s8) (0);
        }
        temp_r0_4 = (s8) (M2C_FIELD(arg0, s8 *, 0x55));
        temp_r1_6 = (u32) ((u32) temp_r0_4 >> 0x1F);
        if (((temp_r0_4 % 2)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4C) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4C) + 1));
        }
        temp_r0_5 = (s8) (M2C_FIELD(arg0, s8 *, 0x54));
        temp_r1_7 = (u32) ((u32) temp_r0_5 >> 0x1F);
        if (((temp_r0_5 % 2)) != 0) {
            M2C_FIELD(arg0, s8 *, 0x4D) = (s8) ((s8) (M2C_FIELD(arg0, s8 *, 0x4D) + 1));
        }
        ((VC1 *) (arg0))->v();
        if (((s32) M2C_FIELD(arg0, s8 *, 0x4C) >= (s32) M2C_FIELD(arg0, s8 *, 0x55)) &&
            ((s32) M2C_FIELD(arg0, s8 *, 0x4D) >= (s32) M2C_FIELD(arg0, s8 *, 0x54))) {
            M2C_FIELD(arg0, u8 *, 0x5A)  = (u8) (1U);
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (1);
        } else if ((s32) M2C_FIELD(arg0, s8 *, 0x4D) <= 0) {
            func_ov009_020bee84(M2C_FIELD(arg0, s32 *, 0x1C));
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (3);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x48) != 1) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5A) == 0) {
        return;
    }
    ((VC0 *) (arg0))->v();
}
}
