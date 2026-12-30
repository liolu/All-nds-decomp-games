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
s32 func_02004e88(...);
M2C_UNK func_0200528c(...);
M2C_UNK func_0200791c(...);
M2C_UNK func_02026c24(...);
s32 func_02026cd8(...);
M2C_UNK func_0202774c(...);
M2C_UNK func_02027884(...);
M2C_UNK func_020278e0(...);
s32 func_02028b08(...);
M2C_UNK func_02028bd8(...);
M2C_UNK func_020657f4(...);
M2C_UNK func_02065968(...);
M2C_UNK func_0208b3d4(...);
M2C_UNK func_0208b458(...);
M2C_UNK func_ov041_021fd784(...);
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_021115f8;

s32 func_ov041_021fd800(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s16 temp_r0;
    s32 var_r0;
    s32 var_r4;

    var_r4 = (s32) (1);
    func_0202774c(arg0 + 0xC);
    temp_r0 = (s16) (M2C_FIELD(arg0, s16 *, 0x416));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02027884(arg0 + 0xC, 0x4A);
            break;
        case 1:
            func_02027884(arg0 + 0xC, 0x56);
            break;
        case 2:
            func_02027884(arg0 + 0xC, 0x5A);
            break;
        case 3:
            func_02027884(arg0 + 0xC, 0x5B);
            break;
    }
    func_020278e0(arg0 + 0xC, 1);
    M2C_FIELD(arg0, s8 *, 0x5D8) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x5D4) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e88(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028b08());
            }
            M2C_FIELD(arg0, s32 *, 0x5D4) = (s32) (var_r0);
            func_02028bd8(M2C_FIELD(arg0, s32 *, 0x5D4), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x5D8) = (s8) (1);
        }
    }
    func_0200791c(&data_020fde48);
    func_020657f4(arg0);
    func_02065968(arg0);
    func_ov041_021fd784(arg0);
    func_02026c24(arg0 + 0xC);
    if (func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1) == -1) {
        var_r4 = (s32) (0);
    }
    func_0200528c(&data_020fdcb8, 9);
    func_0208b458(&data_02101f88, 0, 2);
    func_0208b3d4(&data_02101f88, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x5C6) = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (0);
    M2C_FIELD(arg0, u8 *, 0x5CA)  = (u8) ((u8) M2C_FIELD(&data_021115f8, u8 *, 0x3E0));
    M2C_FIELD(arg0, s8 *, 0x5CB)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x5D2)  = (s8) (0);
    return (s32) (var_r4);
}
}
