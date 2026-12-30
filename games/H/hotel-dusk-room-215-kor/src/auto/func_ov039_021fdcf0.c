#include "m2c.h"

void func_0202784c();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_02084974();
s32 func_02084140();
void func_ov039_021fe9c0();
void func_020824f0();
void func_020830d0();
void func_0200a400();
void func_0206585c();
void func_02027c40();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;

s32 func_ov039_021fdcf0(s32 arg0) {
    void **temp_r0;

    func_0202784c(arg0 + 0xC);
    func_02089c84(arg0 + 0x340, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 0xA, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xA);
    func_02084974(&data_020fe9bc, 6, 0xB, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0xB);
    func_02084974(&data_020fe9bc, 7, 0xC, 1, 1);
    func_02084140(&data_020fe9bc, 7, 0xC);
    func_ov039_021fe9c0(arg0);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0200a400(&data_020fe0a0, -1, 0x7F, 0, 8);
    if (M2C_FIELD(arg0, s16 *, 0x2AC) == 0x49) {
        func_0206585c(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x14D8) != 0) && (temp_r0 = M2C_FIELD(arg0, void ***, 0x14D4), (temp_r0 != 0))) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    func_02027c40(arg0 + 0xC);
    return 1;
}
