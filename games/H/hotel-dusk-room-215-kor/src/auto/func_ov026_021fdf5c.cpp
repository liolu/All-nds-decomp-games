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
void func_0202784c(...);
s32 func_02089c84(...);
void func_020079ec(...);
void func_020079cc(...);
void func_02026f14(...);
void func_0207f848(...);
void func_02084974(...);
s32 func_02084140(...);
void func_0208cd80(...);
void func_0206585c(...);
void func_0200791c(...);
void func_0208ad44(...);
void func_02083478(...);
void func_0208b3e0(...);
void func_0200a400(...);
void func_02027c40(...);
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_ov026_021fdf5c(s8 *arg0, s32 arg1) {
    s8 **temp_r0;

    func_0202784c(arg0 + 0xC, arg1);
    func_02089c84(arg0 + 0x2E0, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02026f14(arg0 + 0xC, -1);
    func_0207f848(&data_020fdcd8, 8);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02084974(&data_020fe9bc, 6, 2, 1, 1);
    func_02084140(&data_020fe9bc, 6, 2);
    func_02084974(&data_020fe9bc, 6, 3, 1, 1);
    func_02084140(&data_020fe9bc, 6, 3);
    func_02084974(&data_020fe9bc, 6, 4, 1, 1);
    func_02084140(&data_020fe9bc, 6, 4);
    func_02084974(&data_020fe9bc, 6, 5, 1, 1);
    func_02084140(&data_020fe9bc, 6, 5);
    func_02084974(&data_020fe9bc, 6, 6, 1, 1);
    func_02084140(&data_020fe9bc, 6, 6);
    func_02084974(&data_020fe9bc, 6, 7, 1, 1);
    func_02084140(&data_020fe9bc, 6, 7);
    func_02084974(&data_020fe9bc, 6, 8, 1, 1);
    func_02084140(&data_020fe9bc, 6, 8);
    func_02084974(&data_020fe9bc, 6, 9, 1, 1);
    func_02084140(&data_020fe9bc, 6, 9);
    func_02084974(&data_020fe9bc, 6, 0xA, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xA);
    func_02084974(&data_020fe9bc, 6, 0xB, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xB);
    func_02084974(&data_020fe9bc, 6, 0xC, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xC);
    func_02084974(&data_020fe9bc, 6, 0xD, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xD);
    ((VC1 *) ((s8 *) (arg0) + 0x498))->v();
    func_0208cd80(arg0 + 0x4FC);
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xC);
    func_02083478(&data_0210c074, 1, 0xC);
    func_0208b3e0(&data_02101f88, 1);
    func_0200a400(&data_020fe0a0, 0, 0x7F, 5, 0x2E);
    func_02027c40(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x17B0) != 0) && (temp_r0 = M2C_FIELD(arg0, s8 ***, 0x17AC), (temp_r0 != 0))) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s32) (1);
}
}
