#include "m2c.h"

void func_0200791c(void *);
void func_020079cc(void *);
void func_020079ec(void *, s32);
void func_02026f14(void *, s32);
void func_0202784c(void *);
void func_0206585c(void *);
void func_0207f848(void *, s32);
void func_02083478(void *, s32, s32);
void func_02084140(void *, s32, s16);
void func_02084974(void *, s32, s16, s32, s32);
void func_02089c84(void *, s32, s32, s32);
void func_0208ad44(void *, s32);
void func_0208b3e0(void *, s32);
void func_0208cd80(void *);
void func_0208f618(void *, s32, s32);
void func_0208f6d0(void *, s32, s32);
void func_02086774(void *);
void func_020dbfb0(void *, s32, s32, void *);
void func_02025b28();
extern M2C_UNK data_02107bac;
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_ov030_021fded8(u8 *arg0) {
    s32 i;

    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x2DC, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02026f14(arg0 + 0xC, -1);
    func_0208f618(&data_02107bac, 0x16, 0);
    func_0208f6d0(&data_02107bac, 0x16, 0);
    func_0207f848(&data_020fdcd8, 8);
    func_02086774(&data_020fe9bc);
    for (i = 0; i < 15; i++) {
        func_02084974(&data_020fe9bc, 6, i, 1, 1);
        func_02084140(&data_020fe9bc, 6, i);
    }
    func_0208cd80(arg0 + 0x778);
    func_020dbfb0(M2C_FIELD(arg0, void **, 0x798), 0x10, 8, func_02025b28);
    M2C_FIELD(arg0, void **, 0x798) = 0;
    M2C_FIELD(arg0, s32 *, 0x79C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7A0)   = 0;
    func_020dbfb0(M2C_FIELD(arg0, void **, 0x7A4), 0x10, 8, func_02025b28);
    M2C_FIELD(arg0, void **, 0x7A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x7A8)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7AC)   = 0;
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_02083478(&data_0210c074, 0, 0xC);
    func_02083478(&data_0210c074, 1, 0xC);
    func_0208b3e0(&data_02101f88, 1);
    return 1;
}
