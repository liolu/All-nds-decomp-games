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
    virtual void v();
};
extern "C" {
M2C_UNK func_01ff98f8(...);
M2C_UNK func_02004f18(...);
M2C_UNK func_020079dc(...);
M2C_UNK func_020079fc(...);
M2C_UNK func_0200b0c8(...);
M2C_UNK func_02026eb4(...);
M2C_UNK func_020272a8(...);
M2C_UNK func_020307fc(...);
M2C_UNK func_0203083c(...);
M2C_UNK func_020893b4(...);
M2C_UNK func_0208a3ac(...);
M2C_UNK func_0208aafc(...);
M2C_UNK func_0209bcfc(...);
M2C_UNK func_020b3b0c(...);
M2C_UNK func_020bc008(...);
M2C_UNK func_020bee3c(...);
M2C_UNK func_ov031_021fd7ac(...);
M2C_UNK func_ov031_021fd7c4(...);
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_02102044;

s32 func_ov031_021fd270(s8 *arg0) {
    s32 sp8[4];
    s16 var_r6;

    func_02026eb4(arg0 + 0xC);
    ((VC0 *) (arg0))->v();
    func_020893b4(arg0 + 0x2B0, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    func_020b3b0c(&data_020fe2d4);
    if (M2C_FIELD(arg0, u8 *, 0x758) != 0) {
        func_020307fc(M2C_FIELD(arg0, s32 *, 0x754), 1);
        func_ov031_021fd7ac(arg0);
        func_0209bcfc();
        func_ov031_021fd7c4(arg0);
        func_01ff98f8();
    } else {
        func_0203083c(M2C_FIELD(arg0, s32 *, 0x754), M2C_FIELD(arg0, u16 *, 0x75A), -1);
    }
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020bc008(sp8);
    func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
    var_r6 = (s16) (0);
    do {
        if (((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] != 0) {
            func_02004f18();
            ((struct {
                u8 p[0x734];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while ((s32) var_r6 < 6);
    func_020272a8(arg0 + 0xC);
    func_0200b0c8(&data_020fdd18);
    return (s32) (1);
}
}
