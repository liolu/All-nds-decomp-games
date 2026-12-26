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
    virtual void v(s32, s32, s32);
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
    virtual void v(s32, s32, s32);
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
    virtual void v(s32, s32, s32);
};
struct VC3 {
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
    virtual void v(s32, s32, s32);
};
extern "C" {
extern s8 *data_020b8ba0;

void func_ov009_020bf26c(s8 *arg0) {
    s8 *temp_r4;
    s8 *temp_r2;
    s32 temp_r3;
    s32 temp_r5;
    s8 *temp_r0;
    s32 temp_ip;
    s32 temp_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 temp_r7;
    s32 var_r7;
    s32 var_r8;
    s32 temp_r8;

    temp_r2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0x18));
    if (temp_r2 == 0) {
        return;
    }
    temp_r4 = (s8 *) (M2C_FIELD(data_020b8ba0, s8 **, 4));
    if (temp_r4 != 0) {
        temp_r0 = (s8 *) (M2C_FIELD(temp_r4, s8 **, 0xF4));
        if (temp_r0 != 0) {
            if (M2C_FIELD(temp_r2, u8 *, 0x8E) != 1) {
                var_r6  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x18));
                temp_r5 = (s32) (M2C_FIELD(temp_r2, s32 *, 0x90));
                temp_r3 = (s32) (temp_r5 - var_r6);
                var_r7  = (s32) (M2C_FIELD(temp_r0, s32 *, 0x20));
                temp_r8 = (s32) (M2C_FIELD(temp_r2, s32 *, 0x98));
                temp_ip = (s32) (temp_r8 - var_r7);
                if ((temp_r3 >= -0x2000) && (temp_r3 <= 0x2000) && (temp_ip >= -0x2000) && (temp_ip <= 0x2000)) {
                    return;
                }
                if (temp_r3 < -0x2000) {
                    var_r6 = (s32) (temp_r5 + 0x2000);
                } else if (temp_r3 > 0x2000) {
                    var_r6 = (s32) (temp_r5 - 0x2000);
                }
                temp_r5_2 = (s32) (M2C_FIELD(temp_r2, s32 *, 0x94));
                if (temp_ip < -0x2000) {
                    var_r7 = (s32) (temp_r8 + 0x2000);
                } else if (temp_ip > 0x2000) {
                    var_r7 = (s32) (temp_r8 - 0x2000);
                }
                if (var_r6 < 0x4000) {
                    var_r6 = (s32) (0x4000);
                } else if (var_r6 > 0x24000) {
                    var_r6 = (s32) (0x24000);
                }
                if (var_r7 > 0x1A000) {
                    var_r7 = (s32) (0x1A000);
                } else if (var_r7 < 0x4000) {
                    var_r7 = (s32) (0x4000);
                }
                ((VC3 *) (temp_r0))->v((s32) (var_r6), (s32) (temp_r5_2), (s32) (var_r7));
                ((VC2 *) (temp_r4))->v((s32) (var_r6), (s32) (temp_r5_2 + 0xA800), (s32) (var_r7 + 0xFFFF88CD));
                return;
            }
            var_r6_2 = (s32) (M2C_FIELD(temp_r2, s32 *, 0x90));
            temp_r7  = (s32) (M2C_FIELD(temp_r2, s32 *, 0x94));
            var_r8   = (s32) (M2C_FIELD(temp_r2, s32 *, 0x98));
            if (var_r6_2 < 0x4000) {
                var_r6_2 = (s32) (0x4000);
            } else if (var_r6_2 > 0x24000) {
                var_r6_2 = (s32) (0x24000);
            }
            if (0x1A000 < var_r8) {
                var_r8 = (s32) (0x1A000);
            } else if (var_r8 < 0x4000) {
                var_r8 = (s32) (0x4000);
            }
            ((VC1 *) (temp_r0))->v((s32) (var_r6_2), (s32) (temp_r7), (s32) (var_r8));
            ((VC0 *) (temp_r4))->v((s32) (var_r6_2), (s32) (temp_r7 + 0xA800), (s32) (0xFFFF88CD + var_r8));
        }
    }
}
}
