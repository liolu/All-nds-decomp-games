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
void func_0202784c(...);
s32 func_02089c84(...);
void func_020079ec(...);
void func_020079cc(...);
void func_0208ad44(...);
void func_0208b3e0(...);
void func_020b4f6c(...);
void func_02030c08(...);
s32 func_020b7ed4(...);
void func_0209d7a0(...);
s32 func_020b7eec(...);
s32 func_01ff98f8(...);
void func_02030c48(...);
void func_02084974(...);
s32 func_02084140(...);
void func_02027c40(...);
void func_020bc904(...);
void func_020bfc28(...);
void func_0200afb0(...);
void func_0209a464(...);
extern M2C_UNK data_020fdc6c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe218;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210bfac;
extern M2C_UNK data_021105f8;

s32 func_020b7b40(s8 *arg0) {
    s32 sp8[4];

    func_0202784c(arg0 + 4);
    ((VC0 *) (arg0))->v();
    func_02089c84(arg0 + 0x2A8, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    func_020b4f6c(&data_020fe218);
    if (M2C_FIELD(arg0, u8 *, 0x7A0) != 0) {
        func_02030c08(M2C_FIELD(arg0, s32 *, 0x79C), 1);
        func_0209d7a0(func_020b7ed4(arg0));
        func_01ff98f8(func_020b7eec(arg0));
    } else {
        func_02030c48(M2C_FIELD(arg0, s32 *, 0x79C), (s32) M2C_FIELD(arg0, u16 *, 0x7A2), -1);
    }
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 7, 1, 1, 1);
    func_02084140(&data_020fe9bc, 7, 1);
    func_02027c40(arg0 + 4);
    M2C_FIELD(&data_0210bfac, s16 *, 0xC4) = (s16) ((s16) M2C_FIELD(arg0, s16 *, 0x790));
    func_020bc904(sp8);
    func_020bfc28(0x04001020, sp8, 0, 0, 0, 0);
    func_020bfc28(0x04001030, sp8, 0, 0, 0, 0);
    func_0209a464(&data_021105f8, 0);
    func_0200afb0(&data_020fdc6c);
    return (s32) (1);
}
}
