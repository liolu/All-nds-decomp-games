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
void func_02026eb4(...);
s32 func_020893b4(...);
void func_020079fc(...);
void func_020079dc(...);
void func_0208a3ac(...);
void func_0208aafc(...);
void func_020b3b0c(...);
void func_020307fc(...);
s32 func_020b696c(...);
void func_0209bcfc(...);
s32 func_020b6984(...);
s32 func_01ff98f8(...);
void func_0203083c(...);
void func_020840a4(...);
s32 func_02083870(...);
void func_020272a8(...);
void func_020bc008(...);
void func_020bee3c(...);
void func_0200b0c8(...);
void func_020989c4(...);
extern M2C_UNK data_020fdd18;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe2d4;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bbc0;
extern M2C_UNK data_0211020c;

s32 func_020b65d8(s8 *arg0) {
    s32 sp8[4];

    func_02026eb4(arg0 + 4);
    ((VC0 *) (arg0))->v();
    func_020893b4(arg0 + 0x2A8, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    func_020b3b0c(&data_020fe2d4);
    if (M2C_FIELD(arg0, u8 *, 0x7A0) != 0) {
        func_020307fc(M2C_FIELD(arg0, s32 *, 0x79C), 1);
        func_0209bcfc(func_020b696c(arg0));
        func_01ff98f8(func_020b6984(arg0));
    } else {
        func_0203083c(M2C_FIELD(arg0, s32 *, 0x79C), (s32) M2C_FIELD(arg0, u16 *, 0x7A2), -1);
    }
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 7, 1, 1, 1);
    func_02083870(&data_020fea78, 7, 1);
    func_020272a8(arg0 + 4);
    M2C_FIELD(&data_0210bbc0, s16 *, 0xC4) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x790));
    func_020bc008(sp8);
    func_020bee3c(0x04001020, sp8, 0, 0, 0, 0);
    func_020bee3c(0x04001030, sp8, 0, 0, 0, 0);
    func_020989c4(&data_0211020c, 0);
    func_0200b0c8(&data_020fdd18);
    return (s32) (1);
}
}
