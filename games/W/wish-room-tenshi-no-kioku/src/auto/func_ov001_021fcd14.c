#include "m2c.h"

typedef struct {
    u8 data[0x110];
} Archive;

typedef struct {
    u8 pad_0[0xC];
    u8 unk_C[0x2F4];
    s8 unk_300;
    s8 unk_301;
    u8 pad_302[0xC001];
    s8 unk_C303;
    s8 unk_C304;
} Scene;

void func_01ff9878();
s32 func_01ff987c();
s32 func_01ff9880();
void func_01ff98f8();
void func_0200529c();
s32 func_02005f30();
void func_0200792c();
s32 func_02007a44();
void func_0202635c();
void func_02026410();
s32 func_02026cbc();
s32 func_02026db4();
s32 func_02026eec();
void func_02026f48();
void func_020271bc();
void func_0206501c();
s32 func_020650e0();
void func_02065254();
s32 func_020815ac();
void func_020833ec();
void func_0208394c();
s32 func_ov001_021fcca8();
void func_ov001_021fd730();
void func_ov001_021fda70();
extern M2C_UNK data_020fdd78;
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_0210bc88;
extern char data_ov001_021fe8f0[];
extern char data_ov001_021fe8f8[];
extern char data_ov001_021fe910[];
extern char data_ov001_021fe928[];
extern char data_ov001_021fe938[];
extern char data_ov001_021fe944[];
extern char data_ov001_021fe954[];

s32 func_ov001_021fcd14(Scene *self) {
    Archive archive;

    func_02026db4(self->unk_C);
    func_02026eec(self->unk_C, 0x19);
    func_02026f48(self->unk_C, 2);
    func_02005f30(&data_020fde94, 0);
    func_ov001_021fcca8(self);
    func_020815ac(&data_0210bc88, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    func_0206501c(self, data_ov001_021fe8f0);
    func_02026cbc(self->unk_C, 0x3C);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(&archive);
    func_01ff9880(&archive, data_ov001_021fe8f8, data_ov001_021fe910);
    func_020833ec(&data_020fea78, 6, 0, data_ov001_021fe928, data_ov001_021fe938, &archive);
    func_0208394c(&data_020fea78, 6, 0, -1, -1);
    func_020833ec(&data_020fea78, 6, 1, data_ov001_021fe944, data_ov001_021fe954, &archive);
    func_0208394c(&data_020fea78, 6, 1, -1, -1);
    func_01ff98f8(&archive);
    func_01ff987c(&archive);
    func_0202635c(self->unk_C);
    func_02026410(self->unk_C, 0x27, 5, 0);
    func_0200529c(&data_020fdd78, 10);
    func_0200529c(&data_020fdd78, 9);
    self->unk_C304 = 0;
    self->unk_C303 = 0;
    self->unk_300  = 0;
    self->unk_301  = 3;
    func_ov001_021fd730(self);
    func_ov001_021fda70(self);
    func_020271bc(self->unk_C, 0x64, 0x3EBF);
    return 1;
}
