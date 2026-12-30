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
s32 func_02004f44(...);
M2C_UNK func_02005fdc(...);
M2C_UNK func_020065bc(...);
M2C_UNK func_020079d8(...);
M2C_UNK func_02007af0(...);
M2C_UNK func_02027d70(...);
M2C_UNK func_02027ea8(...);
M2C_UNK func_02027f04(...);
s32 func_0202912c(...);
M2C_UNK func_020291fc(...);
M2C_UNK func_0204cefc(...);
M2C_UNK func_0204dbe4(...);
M2C_UNK func_0204dc2c(...);
M2C_UNK func_02050b04(...);
M2C_UNK func_0208bbfc(...);
M2C_UNK func_0208bc80(...);
void func_020bddc0(...);
void func_020c0bf4(...);
s32 func_0209a158(...);
s32 func_0209a730(...);
s32 func_020b6f28(...);
extern M2C_UNK data_020edb68;
extern M2C_UNK data_020edb80;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02103fc4;
extern M2C_UNK data_02105024;
extern M2C_UNK data_02113694;

s32 func_020133b4(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 mtx[4];
    s32 var_r0;

    func_02027d70(arg0 + 4, arg1);
    func_02027ea8(arg0 + 4, 0x73);
    func_02027f04(arg0 + 4, 0);
    func_020079d8(&data_02100ee8);
    func_020065bc(&data_02100ee8, 0);
    func_02007af0(&data_02100ee8, 0);
    M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004f44(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_0202912c());
            }
            M2C_FIELD(arg0, s32 *, 0x598) = (s32) (var_r0);
            func_020291fc(M2C_FIELD(arg0, s32 *, 0x598), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x59C) = (s8) (1);
        }
    }
    func_0204cefc(&data_02102d5c, &data_02103fc4, func_020b6f28(&data_02103e78), 0);
    func_0204dbe4(&data_02102d5c, 0);
    func_0204dc2c(&data_02102d5c, 0);
    func_0204dbe4(&data_02102d5c, 1);
    func_0204dc2c(&data_02102d5c, 1);
    func_02050b04(&data_02102d5c, 0, 0, 1);
    func_02050b04(&data_02102d5c, 1, 0, 1);
    func_02005fdc(&data_02100e74, 0);
    func_0208bc80(&data_02105024, 0, 2);
    func_0208bbfc(&data_02105024, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x31C) = (s16) (0);
    M2C_FIELD(arg0, s8 *, 0x595)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x594)  = (s8) (0);
    if (func_0209a730(&data_02113694) == 0) {
        if (func_0209a158(&data_02113694, 0x27) != 0) {
            M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
        }
    } else {
        M2C_FIELD(arg0, s8 *, 0x594) = (s8) (1);
    }
    func_020bddc0(mtx);
    func_020c0bf4(0x04001020, mtx, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, mtx, 0, 0, 0, 0);
    func_01ff9880(arg0 + 0x484, &data_020edb68, &data_020edb80);
    return (s32) (1);
}
}
