/* compiler: 2.0/sp1p5 */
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
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0207805c(...);
void func_02077ea0(...);
s32 func_02077e84(...);
s32 func_02077f78(...);
void func_020740cc(...);
void func_02077e6c(...);
s32 func_020739e4(...);
s32 func_0207809c(...);
extern M2C_UNK data_020af544;
extern M2C_UNK data_021c28d8;

void func_02078194(s8 *arg0) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    u32 temp_r0;
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    var_r2 = (s32) (0);
    if ((temp_r1 != 0) && (temp_r1 != 7)) {
        var_r2 = (s32) (func_0207805c(arg0));
    }
    temp_r0 = (u32) (M2C_FIELD(arg0, u32 *, 0x380));
    if (temp_r0 <= 7) {
    switch (temp_r0) {
    case 0:
    case 4:
    case 6:
    case 7:
        break;
    case 1:
        func_02077ea0(arg0);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (2U);
        return;
    case 2:
        if (var_r2 == 1) {
            if ((M2C_FIELD(arg0, s32 *, 0x41C) == 3) && (M2C_FIELD(&data_021c28d8, s32 *, 0x4C) == 0)) {
                M2C_FIELD(arg0, s32 *, 0x424) = (s32) (1);
            }
            M2C_FIELD(arg0, u32 *, 0x380) = (u32) (5U);
            return;
        }
        if (func_02077e84(arg0) == 0) {
            return;
        }
        var_r0 = (s32) (func_02077f78(arg0));
        if (var_r0 == 0) {
            var_r2_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x41C));
            if (M2C_FIELD(&data_020af544, u16 *, 2) & 0x200) {
                if (var_r2_2 > 0) {
                    var_r2_2 -= 1;
                } else {
                    var_r2_2 = (s32) (2);
                }
                var_r0 = (s32) (1);
            } else if (M2C_FIELD(&data_020af544, u16 *, 2) & 0x100) {
                if (var_r2_2 < 2) {
                    var_r2_2 += 1;
                } else {
                    var_r2_2 = (s32) (0);
                }
                var_r0 = (s32) (1);
            }
            M2C_FIELD(arg0, s32 *, 0x41C) = (s32) (var_r2_2);
        }
        if (var_r0 != 1) {
            return;
        }
        func_020740cc(arg0, 0, 3);
        func_02077e6c(arg0);
        M2C_FIELD(arg0, u32 *, 0x380) = (u32) (3U);
        return;
    case 3:
        temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x420));
        if ((temp_r0_2 != 0) && (func_020739e4(temp_r0_2) != 0)) {
            func_02077e6c(arg0);
        }
        if (func_0207809c(arg0) == 0) {
            M2C_FIELD(arg0, u32 *, 0x380) = (u32) (1U);
        }
        return;
    case 5:
        ((VC0 *) (arg0))->v((s32) (8));
        return;
        return;
    }
    }
}
}
