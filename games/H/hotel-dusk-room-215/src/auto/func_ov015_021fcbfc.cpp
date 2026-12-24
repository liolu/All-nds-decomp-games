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
M2C_UNK func_02007944(...);
M2C_UNK func_02007a5c(...);
M2C_UNK func_0202627c(...);
M2C_UNK func_02026330(...);
M2C_UNK func_0202649c(...);
M2C_UNK func_02026cd4(...);
M2C_UNK func_02026e0c(...);
M2C_UNK func_02026e68(...);
M2C_UNK func_020270dc(...);
s32 func_02028090(...);
M2C_UNK func_02028160(...);
M2C_UNK func_02064c14(...);
M2C_UNK func_02064c2c(...);
M2C_UNK func_0208115c(...);
M2C_UNK func_020812f0(...);
M2C_UNK func_02088f64(...);
M2C_UNK func_02088fac(...);
M2C_UNK func_02088fc4(...);
M2C_UNK func_02089074(...);
s32 func_020c2e14(...);
M2C_UNK func_ov015_021fcbec(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_0210bc08;

s32 func_ov015_021fcbfc(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 0x43C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2C9) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x438) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004eb0(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028090());
            }
            M2C_FIELD(arg0, s32 *, 0x438) = (s32) (var_r0);
            func_02028160(M2C_FIELD(arg0, s32 *, 0x438), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x43C) = (s8) (1);
            M2C_FIELD(arg0, s8 *, 0x2C9) = (s8) (1);
        }
    }
    func_02026cd4(arg0 + 0xC, arg1);
    func_02026e0c(arg0 + 0xC, 0x29);
    func_02026e68(arg0 + 0xC, 1);
    func_ov015_021fcbec(arg0);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0x1F00));
    func_0208115c(&data_0210bc08, 0, 0);
    M2C_FIELD((u16 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((u16 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((u16 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((u16 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    *(u16 *) 0x04000048 &= ~0x3F;
    *(u16 *) 0x04001048 &= ~0x3F;
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02064c2c(arg0);
    func_02064c14(arg0, 0);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    func_0202627c(arg0 + 0xC);
    func_02026330(arg0 + 0xC, 0x27, 5, 0);
    func_0202649c(arg0 + 0xC, -1);
    func_02088f64(arg0 + 0x2CC, 0, 0, 0);
    func_02088fac(arg0 + 0x2CC, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x2CC, 0);
    func_02089074(arg0 + 0x2CC, 0x3F000000, 0x40A00000);
    func_020812f0(&data_0210bc08, 0, 0x2F, 2, -0x3E800000, 1, 0);
    func_020270dc(arg0 + 0xC, 0x64, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x428) = (s32) (func_020c2e14());
    M2C_FIELD(arg0, s32 *, 0x42C) = (s32) (0x5D588B65);
    M2C_FIELD(arg0, s32 *, 0x430) = (s32) (0x269EC3);
    M2C_FIELD(arg0, s16 *, 0x434) = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x2BC) = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x436) = (s16) (0);
    M2C_FIELD(arg0, s8 *, 0x2C6)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2C4)  = (s8) (0);
    return (s32) (1);
}
}
