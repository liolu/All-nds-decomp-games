#include "m2c.h"

void func_0202784c();
void func_ov022_021fd704();
s32 func_02089c84();
void func_020079ec();
void func_020079cc();
void func_01ff98f8();
void func_02084974();
s32 func_02084140();
void func_02026f14();
void func_0206585c();
void func_020824f0();
void func_020830d0();
void func_0208ad44();
void func_0208b3e0();
void func_0208b458();
void func_020263e0();
void func_02027c40();
s32 func_02027908();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;
extern M2C_UNK data_021118f8;

s32 func_ov022_021fda44(s32 arg0) {
    func_0202784c(arg0 + 0xC);
    func_ov022_021fd704(arg0);
    func_02089c84(arg0 + 0x56E8, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_01ff98f8(arg0 + 0x5850);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02084974(&data_020fe9bc, 6, 2, 1, 1);
    func_02084140(&data_020fe9bc, 6, 2);
    func_02084974(&data_020fe9bc, 6, 3, 1, 1);
    func_02084140(&data_020fe9bc, 6, 3);
    func_02026f14(arg0 + 0xC, -1);
    func_0206585c(arg0);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    func_0208b458(&data_02101f88, 1, 1);
    func_020263e0(arg0 + 0xC);
    func_02027c40(arg0 + 0xC);
    if ((func_02027908(arg0 + 0xC) == 0) || (func_02027908(arg0 + 0xC) == 3)) {
        M2C_FIELD(&data_021118f8, s16 *, 0xDC) = 0;
    }
    return 1;
}
