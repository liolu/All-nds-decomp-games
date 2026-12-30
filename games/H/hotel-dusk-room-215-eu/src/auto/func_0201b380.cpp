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
s32 func_0208a778(...);
s32 func_0208a7c0(...);
void func_0208a800(...);
s32 func_0208a7d8(...);
void func_0208a888(...);
void func_020828d4(...);
extern M2C_UNK data_0210f110;

s32 func_0201b380(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x73));
        if ((ret0.h.w0) == 7) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (ret0.h.w1);
        }
    }
    func_0208a778(arg0 + 0x28, 0x1F, 0x1F, 0x1F);
    func_0208a7c0(arg0 + 0x28, 0, 0, 0xFF, 0xBF);
    func_0208a800(arg0 + 0x28, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_0208a7d8(arg0 + 0x28, 0);
    func_0208a888(arg0 + 0x28, 0x3DCCCCCD, 0x42700000);
    func_020828d4(&data_0210f110, 0, 2);
    func_020828d4(&data_0210f110, 1, 2);
    return (s32) (1);
}
}
