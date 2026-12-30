#include "m2c.h"

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0xC524];
    u8 unk_C530[4];
} Scene;

void func_020065bc();
void func_02007a88();
void func_02007aa8();
void func_02027570();
void func_02027e70();
void func_02028264();
void func_02065b84();
void func_02082fe4();
void func_02083bc4();
void func_02084c34();
void func_02085468();
void func_0208a778();
void func_0208b83c();
void func_0208bc08();
void func_ov001_02200168();
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02105024;
extern M2C_UNK data_0210f110;

s32 func_ov001_0220041c(Scene *self) {
    func_02027e70(self->unk_C);
    func_ov001_02200168(self);
    func_0208a778(self->unk_C530, 0, 0, 0);
    func_02007aa8(&data_02100ee8, 0x10);
    func_02007a88(&data_02100ee8);
    func_02085468(&data_02101a58, 6, 0, 1, 1);
    func_02084c34(&data_02101a58, 6, 0);
    func_02085468(&data_02101a58, 6, 1, 1, 1);
    func_02084c34(&data_02101a58, 6, 1);
    func_02027570(self->unk_C, -1);
    func_02082fe4(&data_0210f110, 1);
    func_02083bc4(&data_0210f110, 1);
    func_020065bc(&data_02100ee8, 0);
    func_02065b84(self);
    func_0208b83c(&data_02105024, 0);
    func_0208b83c(&data_02105024, 1);
    func_0208bc08(&data_02105024, 1);
    func_02028264(self->unk_C);
    return 1;
}
