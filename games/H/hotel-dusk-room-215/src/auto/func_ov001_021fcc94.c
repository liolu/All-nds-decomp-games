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
void func_020052b4();
s32 func_02005f48();
void func_02007944();
s32 func_02007a5c();
void func_0202627c();
void func_02026330();
s32 func_02026bdc();
s32 func_02026cd4();
s32 func_02026e0c();
void func_02026e68();
void func_020270dc();
void func_02064b68();
s32 func_02064c2c();
void func_02064da0();
s32 func_0208115c();
void func_02082f9c();
void func_020834fc();
s32 func_ov001_021fcc28();
void func_ov001_021fd6b0();
void func_ov001_021fd9f0();
extern M2C_UNK data_020fd878;
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;
extern char data_ov001_021fe870[];
extern char data_ov001_021fe878[];
extern char data_ov001_021fe890[];
extern char data_ov001_021fe8a8[];
extern char data_ov001_021fe8b8[];
extern char data_ov001_021fe8c4[];
extern char data_ov001_021fe8d4[];

s32 func_ov001_021fcc94(Scene *self) {
    Archive archive;

    func_02026cd4(self->unk_C);
    func_02026e0c(self->unk_C, 0x19);
    func_02026e68(self->unk_C, 2);
    func_02005f48(&data_020fd994, 0);
    func_ov001_021fcc28(self);
    func_0208115c(&data_0210bc08, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    func_02064b68(self, data_ov001_021fe870);
    func_02026bdc(self->unk_C, 0x3C);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(&archive);
    func_01ff9880(&archive, data_ov001_021fe878, data_ov001_021fe890);
    func_02082f9c(&data_020fe578, 6, 0, data_ov001_021fe8a8, data_ov001_021fe8b8, &archive);
    func_020834fc(&data_020fe578, 6, 0, -1, -1);
    func_02082f9c(&data_020fe578, 6, 1, data_ov001_021fe8c4, data_ov001_021fe8d4, &archive);
    func_020834fc(&data_020fe578, 6, 1, -1, -1);
    func_01ff98f8(&archive);
    func_01ff987c(&archive);
    func_0202627c(self->unk_C);
    func_02026330(self->unk_C, 0x27, 5, 0);
    func_020052b4(&data_020fd878, 10);
    func_020052b4(&data_020fd878, 9);
    self->unk_C304 = 0;
    self->unk_C303 = 0;
    self->unk_300  = 0;
    self->unk_301  = 3;
    func_ov001_021fd6b0(self);
    func_ov001_021fd9f0(self);
    func_020270dc(self->unk_C, 0x64, 0x3EBF);
    return 1;
}
