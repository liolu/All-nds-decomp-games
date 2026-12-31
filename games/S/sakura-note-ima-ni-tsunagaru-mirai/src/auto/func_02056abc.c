#include "m2c.h"

void func_0203c88c();
void func_020684d0();
void func_0206802c();
void func_02055a98();
void func_02056040();
void func_020560a4();
extern M2C_UNK data_021bca48;
extern M2C_UNK data_021c1500;

void func_02056abc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~0x40);
    func_0203c88c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0xC0));
    M2C_FIELD(*M2C_FIELD(&data_021c1500, void ***, 8), M2C_UNK (**)(), 0x29C)(M2C_FIELD(&data_021c1500, void ***, 8), 0);
    func_020684d0((s32) M2C_FIELD(&data_021c1500, void ***, 8));
    func_0206802c((s32) M2C_FIELD(&data_021c1500, void ***, 8));
    M2C_FIELD(*M2C_FIELD(&data_021c1500, void ***, 8), M2C_UNK (**)(), 0x334)(M2C_FIELD(&data_021c1500, void ***, 8));
    func_02055a98(arg0, (s32) M2C_FIELD(arg0, s8 *, 0xC7), 1);
    func_02056040(arg0);
    func_020560a4(arg0);
}
