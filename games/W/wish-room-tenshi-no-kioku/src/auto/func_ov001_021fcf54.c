#include "m2c.h"

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0xC524];
    u8 unk_C530[4];
} Scene;

void func_02006510();
void func_020079dc();
void func_020079fc();
void func_020265f8();
void func_02026eb4();
void func_020272a8();
void func_02065148();
void func_02081c20();
void func_02082800();
void func_02083870();
void func_020840a4();
void func_020893b4();
void func_0208a3ac();
void func_0208aafc();
void func_ov001_021fcca8();
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_ov001_021fcf54(Scene *self) {
    func_02026eb4(self->unk_C);
    func_ov001_021fcca8(self);
    func_020893b4(self->unk_C530, 0, 0, 0);
    func_020079fc(&data_020fdf08, 0x10);
    func_020079dc(&data_020fdf08);
    func_020840a4(&data_020fea78, 6, 0, 1, 1);
    func_02083870(&data_020fea78, 6, 0);
    func_020840a4(&data_020fea78, 6, 1, 1, 1);
    func_02083870(&data_020fea78, 6, 1);
    func_020265f8(self->unk_C, -1);
    func_02081c20(&data_0210bc88, 1);
    func_02082800(&data_0210bc88, 1);
    func_02006510(&data_020fdf08, 0);
    func_02065148(self);
    func_0208a3ac(&data_02102044, 0);
    func_0208a3ac(&data_02102044, 1);
    func_0208aafc(&data_02102044, 1);
    func_020272a8(self->unk_C);
    return 1;
}
