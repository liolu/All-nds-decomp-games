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
void func_0208b89c(...);
void func_020079d8(...);
void func_02007af0(...);
void func_02083f6c(...);
void func_0209c044(...);
void func_0209c028(...);
void func_0209c7a4(...);
extern M2C_UNK data_020e2854;
extern M2C_UNK data_020f12d4;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_02036ec4(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    func_0208b89c(&data_02105024);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    func_0209c044(arg0 + 8, &data_020f12d4);
    func_0209c028(arg0 + 8, &data_020e2854, 0x40, 4);
    func_0209c7a4(arg0 + 8, 1, 0xFF);
    M2C_FIELD(arg0, s8 ***, 0x30) = (s8 **) (arg1);
    ret0                          = ((VC0 *) (arg1))->v((s32) (0x4E));
    if ((ret0.h.w0) == 0xA) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (ret0.v);
    }
    return (s32) (1);
}
}
