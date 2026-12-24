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
void func_0208a088(...);
void func_02007944(...);
void func_02007a5c(...);
void func_02082758(...);
void func_0209a500(...);
void func_0209a4e4(...);
void func_0209ac60(...);
extern M2C_UNK data_020dfd60;
extern M2C_UNK data_020eed40;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_02036380(s8 *arg0, s8 **arg1) {
    Ret3 ret0;

    func_0208a088(&data_02101b44);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
    func_0209a500(arg0 + 8, &data_020eed40);
    func_0209a4e4(arg0 + 8, &data_020dfd60, 0x40, 4);
    func_0209ac60(arg0 + 8, 1, 0xFF);
    M2C_FIELD(arg0, s8 ***, 0x30) = (s8 **) (arg1);
    ret0                          = ((VC0 *) (arg1))->v((s32) (0x4E));
    if ((ret0.h.w0) == 0xA) {
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (ret0.v);
    }
    return (s32) (1);
}
}
