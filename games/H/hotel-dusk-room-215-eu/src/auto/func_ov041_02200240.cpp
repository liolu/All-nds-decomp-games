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
s32 func_02004f44(...);
M2C_UNK func_02005348(...);
M2C_UNK func_020079d8(...);
M2C_UNK func_02027280(...);
s32 func_02027334(...);
M2C_UNK func_02027d70(...);
M2C_UNK func_02027ea8(...);
M2C_UNK func_02027f04(...);
s32 func_0202912c(...);
M2C_UNK func_020291fc(...);
M2C_UNK func_02065b1c(...);
M2C_UNK func_02065c90(...);
M2C_UNK func_0208bbfc(...);
M2C_UNK func_0208bc80(...);
M2C_UNK func_ov041_022001c4(...);
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02114694;

s32 func_ov041_02200240(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s16 temp_r0;
    s32 var_r0;
    s32 var_r4;

    var_r4 = (s32) (1);
    func_02027d70(arg0 + 0xC);
    temp_r0 = (s16) (M2C_FIELD(arg0, s16 *, 0x416));
    switch (temp_r0) {
        default:
            break;
        case 0:
            func_02027ea8(arg0 + 0xC, 0x4A);
            break;
        case 1:
            func_02027ea8(arg0 + 0xC, 0x56);
            break;
        case 2:
            func_02027ea8(arg0 + 0xC, 0x5A);
            break;
        case 3:
            func_02027ea8(arg0 + 0xC, 0x5B);
            break;
    }
    func_02027f04(arg0 + 0xC, 1);
    M2C_FIELD(arg0, s8 *, 0x5D8) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x5D4) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004f44(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_0202912c());
            }
            M2C_FIELD(arg0, s32 *, 0x5D4) = (s32) (var_r0);
            func_020291fc(M2C_FIELD(arg0, s32 *, 0x5D4), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x5D8) = (s8) (1);
        }
    }
    func_020079d8(&data_02100ee8);
    func_02065b1c(arg0);
    func_02065c90(arg0);
    func_ov041_022001c4(arg0);
    func_02027280(arg0 + 0xC);
    if (func_02027334(arg0 + 0xC, 0x27, 5, 0, -1) == -1) {
        var_r4 = (s32) (0);
    }
    func_02005348(&data_02100d58, 9);
    func_0208bc80(&data_02105024, 0, 2);
    func_0208bbfc(&data_02105024, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x5C6) = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x2B4) = (s16) (0);
    M2C_FIELD(arg0, u8 *, 0x5CA)  = (u8) ((u8) M2C_FIELD(&data_02114694, u8 *, 0x3E0));
    M2C_FIELD(arg0, s8 *, 0x5CB)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x5D2)  = (s8) (0);
    return (s32) (var_r4);
}
}
