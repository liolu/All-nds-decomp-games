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
s32 func_02004eb0(...);
M2C_UNK func_02026cd4(...);
M2C_UNK func_02026e0c(...);
s32 func_02028090(...);
M2C_UNK func_02028160(...);
M2C_UNK func_020812f0(...);
extern M2C_UNK data_0210bc08;

s32 func_ov032_021fcea0(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 var_r0;

    func_02026cd4(arg0 + 0xC, arg1);
    func_02026e0c(arg0 + 0xC, 0x18);
    func_020812f0(&data_0210bc08, 0, 0x3F, 3, -0x3E800000, 1, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 3, -0x3E800000, 1, 0);
    M2C_FIELD(arg0, s8 *, 0x464) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x460) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004eb0(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028090());
            }
            M2C_FIELD(arg0, s32 *, 0x460) = (s32) (var_r0);
            func_02028160(M2C_FIELD(arg0, s32 *, 0x460), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x464) = (s8) (1);
        }
    }
    return (s32) (1);
}
}
