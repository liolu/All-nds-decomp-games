#include "m2c.h"

void func_0202784c();
void func_0206585c();
void func_02084974();
s32 func_02084140();
void func_02026f14();
void func_02027c40();
extern M2C_UNK data_020fe9bc;

s32 func_ov015_021fd978(s32 arg0) {
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_0206585c(arg0);
    func_02084974(&data_020fe9bc, 6, 0xA, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xA);
    func_02084974(&data_020fe9bc, 6, 0xB, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xB);
    func_02026f14(arg0 + 0xC, -1);
    func_02027c40(arg0 + 0xC);
    if ((M2C_FIELD(arg0, u8 *, 0x43C) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x438), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    return 1;
}
