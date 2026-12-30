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
void func_02027e70(...);
s32 func_0208a778(...);
void func_02007aa8(...);
void func_02007a88(...);
void func_0208b83c(...);
void func_0208bc08(...);
void func_020b57bc(...);
void func_0203123c(...);
s32 func_020b8724(...);
void func_0209d838(...);
s32 func_020b873c(...);
s32 func_01ff98f8(...);
void func_0203127c(...);
void func_02085468(...);
s32 func_02084c34(...);
void func_02028264(...);
void func_020bddc0(...);
void func_020c0bf4(...);
void func_0200b174(...);
void func_0209a500(...);
extern M2C_UNK data_02100d0c;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_021012b4;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f048;
extern M2C_UNK data_02113694;

s32 func_020b8390(s8 *arg0) {
    s32 sp8[4];

    func_02027e70(arg0 + 4);
    ((VC0 *) (arg0))->v();
    func_0208a778(arg0 + 0x2A8, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    func_020b57bc(&data_021012b4);
    if (M2C_FIELD(arg0, u8 *, 0x7A0) != 0) {
        func_0203123c(M2C_FIELD(arg0, s32 *, 0x79C), 1);
        func_0209d838(func_020b8724(arg0));
        func_01ff98f8(func_020b873c(arg0));
    } else {
        func_0203127c(M2C_FIELD(arg0, s32 *, 0x79C), (s32) M2C_FIELD(arg0, u16 *, 0x7A2), -1);
    }
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 7, 1, 1, 1);
    func_02084c34(&data_02101a58, 7, 1);
    func_02028264(arg0 + 4);
    M2C_FIELD(&data_0210f048, s16 *, 0xC4) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x790));
    func_020bddc0(sp8);
    func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
    func_0209a500(&data_02113694, 0);
    func_0200b174(&data_02100d0c);
    return (s32) (1);
}
}
