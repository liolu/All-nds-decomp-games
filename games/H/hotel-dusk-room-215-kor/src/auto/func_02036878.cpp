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
void func_0208ada4(...);
void func_0200791c(...);
void func_02007a34(...);
void func_02083478(...);
void func_0209bfa8(...);
void func_0209bf8c(...);
void func_0209c708(...);
extern M2C_UNK data_020e0a6c;
extern M2C_UNK data_020ef2bc;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_02036878(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    func_0208ada4(&data_02101f88);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    func_0209bfa8(arg0 + 8, &data_020ef2bc);
    func_0209bf8c(arg0 + 8, &data_020e0a6c, 0x40, 4);
    func_0209c708(arg0 + 8, 1, 0xFF);
    M2C_FIELD(arg0, s8 ***, 0x30) = (s8 **) (arg1);
    ret0                          = ((VC0 *) (arg1))->v((s32) (0x4E));
    if ((ret0.h.w0) == 0xA) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (ret0.v);
    }
    return (s32) (1);
}
}
