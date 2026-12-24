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
void func_02026cd4(...);
void func_02026e0c(...);
void func_02026e68(...);
s32 func_02004eb0(...);
s32 func_02028090(...);
void func_02028160(...);
s32 func_ov024_021fce90(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s32 var_r0;

    func_02026cd4(arg0 + 0xC, arg1);
    func_02026e0c(arg0 + 0xC, 0x23);
    func_02026e68(arg0 + 0xC, 2);
    M2C_FIELD(arg0, s8 *, 0x546) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004eb0(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028090(var_r0));
            }
            M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (var_r0);
            func_02028160(M2C_FIELD(arg0, s32 *, 0x2B0), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x546) = (s8) (1);
        }
    }
    M2C_FIELD(arg0, s8 *, 0x450)  = (s8) (1);
    M2C_FIELD(arg0, s16 *, 0x44E) = (s16) (0x1F);
    return (s32) (1);
}
}
