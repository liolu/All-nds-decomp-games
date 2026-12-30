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
void func_02026db4(...);
void func_02026eec(...);
void func_02026f48(...);
s32 func_02004e98(...);
s32 func_02028170(...);
void func_02028240(...);
s32 func_ov028_021fd470(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s16 temp_r0;
    s32 var_r0;

    func_02026db4(arg0 + 0xC, arg1);
    temp_r0 = (s16) (M2C_FIELD(arg0, s16 *, 0x2AC));
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_02026eec(arg0 + 0xC, 0x59);
    } else {
        func_02026eec(arg0 + 0xC, 0x34);
    }
    func_02026f48(arg0 + 0xC, 1);
    M2C_FIELD(arg0, s8 *, 0x6CC) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e98(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028170(var_r0));
            }
            M2C_FIELD(arg0, s32 *, 0x6C8) = (s32) (var_r0);
            func_02028240(M2C_FIELD(arg0, s32 *, 0x6C8), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x6CC) = (s8) (1);
        }
    }
    return (s32) (1);
}
}
