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
void func_0208a40c(...);
void func_0200792c(...);
void func_02007a44(...);
void func_02082ba8(...);
void func_0209a508(...);
void func_0209a4ec(...);
void func_0209ac68(...);
extern M2C_UNK data_020e00fc;
extern M2C_UNK data_020eee14;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_02036484(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    func_0208a40c(&data_02102044);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    func_0209a508(arg0 + 8, &data_020eee14);
    func_0209a4ec(arg0 + 8, &data_020e00fc, 0x40, 4);
    func_0209ac68(arg0 + 8, 1, 0xFF);
    M2C_FIELD(arg0, s8 ***, 0x30) = (s8 **) (arg1);
    ret0                          = ((VC0 *) (arg1))->v((s32) (0x4E));
    if ((ret0.h.w0) == 0xA) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (ret0.v);
    }
    return (s32) (1);
}
}
