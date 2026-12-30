#include "m2c.h"

void func_0202784c();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_02084974();
s32 func_02084140();
void func_ov027_02200bf8();
void func_02026f14();
void func_0207f848();
void func_0206585c();
void func_0200791c();
void func_0208ad44();
void func_0208b3e0();
void func_02004f08();
void func_02027c40();
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

s32 func_ov027_021fdbbc(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x2E0, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02084974(&data_020fe9bc, 6, 4, 1, 1);
    func_02084140(&data_020fe9bc, 6, 4);
    func_02084974(&data_020fe9bc, 6, 5, 1, 1);
    func_02084140(&data_020fe9bc, 6, 5);
    func_02084974(&data_020fe9bc, 6, 6, 1, 1);
    func_02084140(&data_020fe9bc, 6, 6);
    func_ov027_02200bf8(arg0);
    func_02026f14(arg0 + 0xC, -1);
    func_0207f848(&data_020fdcd8, 8);
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    var_r4 = 0;
    do {
        func_02004f08(((struct {
                          u8 p[0x694];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r4]);
        var_r4 += 1;
    } while (var_r4 < 3);
    func_02027c40(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0xCA8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0xCA4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
