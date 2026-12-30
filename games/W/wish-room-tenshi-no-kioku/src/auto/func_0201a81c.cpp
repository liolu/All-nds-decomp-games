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
s32 func_020893b4(...);
s32 func_020893fc(...);
void func_0208943c(...);
s32 func_02089414(...);
void func_020894c4(...);
void func_02081510(...);
extern M2C_UNK data_0210bc88;

s32 func_0201a81c(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) (arg1))->v((s32) (0x73));
        if ((ret0.h.w0) == 7) {
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (ret0.h.w1);
        }
    }
    func_020893b4(arg0 + 0x28, 0x1F, 0x1F, 0x1F);
    func_020893fc(arg0 + 0x28, 0, 0, 0xFF, 0xBF);
    func_0208943c(arg0 + 0x28, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089414(arg0 + 0x28, 0);
    func_020894c4(arg0 + 0x28, 0x3DCCCCCD, 0x42700000);
    func_02081510(&data_0210bc88, 0, 2);
    func_02081510(&data_0210bc88, 1, 2);
    return (s32) (1);
}
}
