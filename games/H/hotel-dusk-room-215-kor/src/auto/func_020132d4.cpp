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
M2C_UNK func_01ff9880(...);
s32 func_02004e88(...);
M2C_UNK func_02005f20(...);
M2C_UNK func_02006500(...);
M2C_UNK func_0200791c(...);
M2C_UNK func_02007a34(...);
M2C_UNK func_0202774c(...);
M2C_UNK func_02027884(...);
M2C_UNK func_020278e0(...);
s32 func_02028b08(...);
M2C_UNK func_02028bd8(...);
M2C_UNK func_0204cb90(...);
M2C_UNK func_0204d878(...);
M2C_UNK func_0204d8c0(...);
M2C_UNK func_020507a0(...);
M2C_UNK func_0208b3d4(...);
M2C_UNK func_0208b458(...);
void func_020bc904(...);
void func_020bfc28(...);
s32 func_0209a0bc(...);
s32 func_0209a694(...);
s32 func_020b66d8(...);
extern M2C_UNK data_020ec434;
extern M2C_UNK data_020ec44c;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02100f28;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_021105f8;

s32 func_020132d4(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 mtx[4];
    s32 var_r0;

    func_0202774c(arg0 + 4, arg1);
    func_02027884(arg0 + 4, 0x73);
    func_020278e0(arg0 + 4, 0);
    func_0200791c(&data_020fde48);
    func_02006500(&data_020fde48, 0);
    func_02007a34(&data_020fde48, 0);
    M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e88(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028b08());
            }
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (var_r0);
            func_02028bd8(M2C_FIELD(arg0, s32 *, 0x598), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (1);
        }
    }
    func_0204cb90(&data_020ffcc0, &data_02100f28, func_020b66d8(&data_02100ddc), 0);
    func_0204d878(&data_020ffcc0, 0);
    func_0204d8c0(&data_020ffcc0, 0);
    func_0204d878(&data_020ffcc0, 1);
    func_0204d8c0(&data_020ffcc0, 1);
    func_020507a0(&data_020ffcc0, 0, 0, 1);
    func_020507a0(&data_020ffcc0, 1, 0, 1);
    func_02005f20(&data_020fddd4, 0);
    func_0208b458(&data_02101f88, 0, 2);
    func_0208b3d4(&data_02101f88, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x31C) = (s16) (0);
    M2C_FIELD(arg0, s8 *, 0x595)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x594)  = (s8) (0);
    if (func_0209a694(&data_021105f8) == 0) {
        if (func_0209a0bc(&data_021105f8, 0x27) != 0) {
            M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
    }
    func_020bc904(mtx);
    func_020bfc28(0x04001020, mtx, 0, 0, 0, 0);
    func_020bfc28(0x04001030, mtx, 0, 0, 0, 0);
    func_01ff9880(arg0 + 0x484, &data_020ec434, &data_020ec44c);
    return (s32) (1);
}
}
