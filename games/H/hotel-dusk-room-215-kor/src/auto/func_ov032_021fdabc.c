#include "m2c.h"

void func_0202784c();
void func_0207f848();
void func_020079cc();
void func_02026f14();
void func_02084974();
s32 func_02084140();
void func_02027c40();
void func_0206585c();
void func_0200791c();
void func_0208b3e0();
void func_0208b458();
extern M2C_UNK data_020fdcd8;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;

s32 func_ov032_021fdabc(void *arg0) {
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_0207f848(&data_020fdcd8, 8);
    func_020079cc(&data_020fde48);
    func_02026f14(arg0 + 0xC, -1);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02027c40(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x464) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x460), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_0206585c(arg0);
    func_0200791c(&data_020fde48);
    func_0208b3e0(&data_02101f88, 1);
    func_0208b458(&data_02101f88, 0, 1);
    return 1;
}
