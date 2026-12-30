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
M2C_UNK func_0200791c(...);
M2C_UNK func_02007a34(...);
M2C_UNK func_02026c24(...);
M2C_UNK func_02026cd8(...);
M2C_UNK func_02026e98(...);
M2C_UNK func_0202774c(...);
M2C_UNK func_02027884(...);
M2C_UNK func_020278e0(...);
M2C_UNK func_02027b54(...);
s32 func_02028b08(...);
M2C_UNK func_02028bd8(...);
M2C_UNK func_020657dc(...);
M2C_UNK func_020657f4(...);
M2C_UNK func_02081e7c(...);
M2C_UNK func_02082010(...);
M2C_UNK func_02089c84(...);
M2C_UNK func_02089ccc(...);
M2C_UNK func_02089ce4(...);
M2C_UNK func_02089d94(...);
s32 func_020c2cdc(...);
M2C_UNK func_ov015_021fd6ec(...);
extern M2C_UNK data_020fde48;
extern M2C_UNK data_0210c074;

s32 func_ov015_021fd6fc(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 var_r0;

    M2C_FIELD(arg0, s8 *, 0x43C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x2C9) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x438) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e88(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028b08());
            }
            M2C_FIELD(arg0, s32 *, 0x438) = (s32) (var_r0);
            func_02028bd8(M2C_FIELD(arg0, s32 *, 0x438), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x43C) = (s8) (1);
            M2C_FIELD(arg0, s8 *, 0x2C9) = (s8) (1);
        }
    }
    func_0202774c(arg0 + 0xC, arg1);
    func_02027884(arg0 + 0xC, 0x29);
    func_020278e0(arg0 + 0xC, 1);
    func_ov015_021fd6ec(arg0);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0x1F00));
    func_02081e7c(&data_0210c074, 0, 0);
    M2C_FIELD((u16 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((u16 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((u16 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((u16 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    *(u16 *) 0x04000048 &= ~0x3F;
    *(u16 *) 0x04001048 &= ~0x3F;
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_020657f4(arg0);
    func_020657dc(arg0, 0);
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0)      = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0) & ~0xE000));
    M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) = (s32) ((s32) (M2C_FIELD((s8 *) 0x04000000, s32 *, 0x1000) & ~0xE000));
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_02026e98(arg0 + 0xC, -1);
    func_02089c84(arg0 + 0x2CC, 0, 0, 0);
    func_02089ccc(arg0 + 0x2CC, 0, 0, 0xFF, 0xBF);
    func_02089ce4(arg0 + 0x2CC, 0);
    func_02089d94(arg0 + 0x2CC, 0x3F000000, 0x40A00000);
    func_02082010(&data_0210c074, 0, 0x2F, 2, -0x3E800000, 1, 0);
    func_02027b54(arg0 + 0xC, 0x64, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x428) = (s32) (func_020c2cdc());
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
