#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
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
    virtual void d10();
    virtual void d11();
    virtual void v();
};
extern "C" {
void func_02026eb4(...);
s32 func_020893b4(...);
void func_020079fc(...);
void func_020079dc(...);
void func_020265f8(...);
void func_0207ef78(...);
void func_020840a4(...);
s32 func_02083870(...);
void func_0208b5e4(...);
void func_02065148(...);
void func_0200792c(...);
void func_0208a3ac(...);
void func_02082ba8(...);
void func_0208aafc(...);
void func_0200a40c(...);
void func_020272a8(...);
extern M2C_UNK data_020fdd98;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov026_021fd4d8(s8 *arg0, s32 arg1) {
    s8 **temp_r0;

    func_02026eb4(arg0 + 0xC, arg1);
    func_020893b4(arg0 + 0x2E0, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020265f8(arg0 + 0xC, -1);
    func_0207ef78(&data_020fdd98, 8);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020840a4(&data_020fea78, 6, 2, 1, 1);
    func_02083870(&data_020fea78, 6, 2);
    func_020840a4(&data_020fea78, 6, 3, 1, 1);
    func_02083870(&data_020fea78, 6, 3);
    func_020840a4(&data_020fea78, 6, 4, 1, 1);
    func_02083870(&data_020fea78, 6, 4);
    func_020840a4(&data_020fea78, 6, 5, 1, 1);
    func_02083870(&data_020fea78, 6, 5);
    func_020840a4(&data_020fea78, 6, 6, 1, 1);
    func_02083870(&data_020fea78, 6, 6);
    func_020840a4(&data_020fea78, 6, 7, 1, 1);
    func_02083870(&data_020fea78, 6, 7);
    func_020840a4(&data_020fea78, 6, 8, 1, 1);
    func_02083870(&data_020fea78, 6, 8);
    func_020840a4(&data_020fea78, 6, 9, 1, 1);
    func_02083870(&data_020fea78, 6, 9);
    func_020840a4(&data_020fea78, 6, 0xA, 1, 1);
    func_02083870(&data_020fea78, 6, 0xA);
    func_020840a4(&data_020fea78, 6, 0xB, 1, 1);
    func_02083870(&data_020fea78, 6, 0xB);
    func_020840a4(&data_020fea78, 6, 0xC, 1, 1);
    func_02083870(&data_020fea78, 6, 0xC);
    func_020840a4(&data_020fea78, 6, 0xD, 1, 1);
    func_02083870(&data_020fea78, 6, 0xD);
    ((VC1 *) ((s8 *) (arg0) + 0x498))->v();
    func_0208b5e4(arg0 + 0x4FC);
    func_02065148(arg0);
    func_0200792c(&data_020fdf08);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_02082ba8(&data_0210bc88, 0, 0xC);
    func_02082ba8(&data_0210bc88, 1, 0xC);
    func_0208aafc(&data_02102044, 1);
    func_0200a40c(&data_020fe160, 0, 0x7F, 5, 0x2E);
    func_020272a8(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x17B0) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 ***, 0x17AC), (temp_r0 != 0))) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s32) (1);
}
}
