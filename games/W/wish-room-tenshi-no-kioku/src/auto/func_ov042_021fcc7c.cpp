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
s32 func_02004e98(...);
M2C_UNK func_02005f30(...);
M2C_UNK func_02006510(...);
M2C_UNK func_0200792c(...);
M2C_UNK func_02007a44(...);
M2C_UNK func_0202635c(...);
M2C_UNK func_02026410(...);
M2C_UNK func_02026db4(...);
M2C_UNK func_02026eec(...);
M2C_UNK func_02026f48(...);
s32 func_02028170(...);
M2C_UNK func_02028240(...);
M2C_UNK func_0204c744(...);
M2C_UNK func_0204d418(...);
M2C_UNK func_0204d460(...);
M2C_UNK func_0208aaf0(...);
M2C_UNK func_0208ab74(...);
s32 func_020b5248(...);
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_02100fe4;
extern M2C_UNK data_02102044;
extern M2C_UNK data_ov042_021fe8e4;
extern M2C_UNK data_ov042_021fe900;

s32 func_ov042_021fcc7c(s8 *arg0, s8 **arg1) {
    Ret3 ret0;
    s32 var_r0;

    func_02026db4(arg0 + 4, arg1);
    func_02026eec(arg0 + 4, 0x55);
    func_02026f48(arg0 + 4, 0);
    func_0200792c(&data_020fdf08);
    func_02006510(&data_020fdf08, 0);
    func_02007a44(&data_020fdf08, 0);
    M2C_FIELD(arg0, s8 *, 0x534) = (s8) (0);
    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x15));
        if ((ret0.h.w0) == 0xA) {
            M2C_FIELD(arg0, s32 *, 0x530) = (s32) (ret0.v);
        } else {
            var_r0 = (s32) (func_02004e98(0x2DC));
            if (var_r0 != 0) {
                var_r0 = (s32) (func_02028170());
            }
            M2C_FIELD(arg0, s32 *, 0x530) = (s32) (var_r0);
            func_02028240(M2C_FIELD(arg0, s32 *, 0x530), 0, 0, 0, 1);
            M2C_FIELD(arg0, s8 *, 0x534) = (s8) (1);
        }
    }
    func_0204c744(&data_020ffd7c, &data_02100fe4, func_020b5248(&data_02100e98), 0);
    func_0204d418(&data_020ffd7c, 0);
    func_0204d460(&data_020ffd7c, 0);
    func_0204d418(&data_020ffd7c, 1);
    func_0204d460(&data_020ffd7c, 1);
    func_02005f30(&data_020fde94, 0);
    func_0202635c(arg0 + 4);
    func_02026410(arg0 + 4, 0x27, 5, 0);
    func_0208ab74(&data_02102044, 0, 2);
    func_0208aaf0(&data_02102044, 0, 3);
    M2C_FIELD(arg0, s16 *, 0x2A8) = (s16) (0);
    func_01ff9880(arg0 + 0x420, &data_ov042_021fe8e4, &data_ov042_021fe900);
    return (s32) (1);
}
}
