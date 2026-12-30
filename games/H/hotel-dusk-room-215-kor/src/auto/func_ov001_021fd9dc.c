#include "m2c.h"

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0xC524];
    u8 unk_C530[4];
} Scene;

void func_02006500();
void func_020079cc();
void func_020079ec();
void func_02026f14();
void func_0202784c();
void func_02027c40();
void func_0206585c();
void func_020824f0();
void func_020830d0();
void func_02084140();
void func_02084974();
void func_02089c84();
void func_0208ad44();
void func_0208b3e0();
void func_ov001_021fd728();
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02101f88;
extern M2C_UNK data_0210c074;

s32 func_ov001_021fd9dc(Scene *self) {
    func_0202784c(self->unk_C);
    func_ov001_021fd728(self);
    func_02089c84(self->unk_C530, 0, 0, 0);
    func_020079ec(&data_020fde48, 0x10);
    func_020079cc(&data_020fde48);
    func_02084974(&data_020fe9bc, 6, 0, 1, 1);
    func_02084140(&data_020fe9bc, 6, 0);
    func_02084974(&data_020fe9bc, 6, 1, 1, 1);
    func_02084140(&data_020fe9bc, 6, 1);
    func_02026f14(self->unk_C, -1);
    func_020824f0(&data_0210c074, 1);
    func_020830d0(&data_0210c074, 1);
    func_02006500(&data_020fde48, 0);
    func_0206585c(self);
    func_0208ad44(&data_02101f88, 0);
    func_0208ad44(&data_02101f88, 1);
    func_0208b3e0(&data_02101f88, 1);
    func_02027c40(self->unk_C);
    return 1;
}
