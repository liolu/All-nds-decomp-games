#include "m2c.h"
struct Ret3 {
    struct {
        s32 w0, w1;
    } h;
    s32 v;
};
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Ret3 v(s32);
};
extern "C" {
void func_0202774c(...);
void func_02027884(...);
void func_020278e0(...);
s32 func_02004e88(...);
s32 func_02028b08(...);
void func_02028bd8(...);
s32 func_ov028_021fdef8(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s16 temp_r0;
    s32 var_r0;

    func_0202774c(arg0 + 0xC, arg1);
    temp_r0 = (s16) (M2C_FIELD(arg0, s16 *, 0x2AC));
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_02027884(arg0 + 0xC, 0x59);
    } else {
        func_02027884(arg0 + 0xC, 0x34);
    }
    func_020278e0(arg0 + 0xC, 1);
    M2C_FIELD(arg0, s8 *, 0x6CC) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e88(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028b08(var_r0));
            }
            M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) (var_r0);
            func_02028bd8(M2C_FIELD(arg0, s32 *, 0x6C8), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x6CC) = (s8) (1);
        }
    }
    return (s32) (1);
}
}
