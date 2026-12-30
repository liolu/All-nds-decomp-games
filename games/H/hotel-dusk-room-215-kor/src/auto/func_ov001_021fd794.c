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
void func_0200528c();
s32 func_02005f20();
void func_0200791c();
s32 func_02007a34();
void func_02026c24();
void func_02026cd8();
s32 func_02027654();
s32 func_0202774c();
s32 func_02027884();
void func_020278e0();
void func_02027b54();
void func_02065730();
s32 func_020657f4();
void func_02065968();
s32 func_02081e7c();
void func_02083cbc();
void func_0208421c();
s32 func_ov001_021fd728();
void func_ov001_021fe1b8();
void func_ov001_021fe4f8();
extern M2C_UNK data_020fdcb8;
extern M2C_UNK data_020fddd4;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_0210c074;
extern char data_ov001_021ff30c[];
extern char data_ov001_021ff314[];
extern char data_ov001_021ff32c[];
extern char data_ov001_021ff344[];
extern char data_ov001_021ff354[];
extern char data_ov001_021ff360[];
extern char data_ov001_021ff370[];

s32 func_ov001_021fd794(Scene *self) {
    Archive archive;

    func_0202774c(self->unk_C);
    func_02027884(self->unk_C, 0x19);
    func_020278e0(self->unk_C, 2);
    func_02005f20(&data_020fddd4, 0);
    func_ov001_021fd728(self);
    func_02081e7c(&data_0210c074, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_020657f4(self);
    func_02065968(self);
    func_02065730(self, data_ov001_021ff30c);
    func_02027654(self->unk_C, 0x3C);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(&archive);
    func_01ff9880(&archive, data_ov001_021ff314, data_ov001_021ff32c);
    func_02083cbc(&data_020fe9bc, 6, 0, data_ov001_021ff344, data_ov001_021ff354, &archive);
    func_0208421c(&data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 1, data_ov001_021ff360, data_ov001_021ff370, &archive);
    func_0208421c(&data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(&archive);
    func_01ff987c(&archive);
    func_02026c24(self->unk_C);
    func_02026cd8(self->unk_C, 0x27, 5, 0, -1);
    func_0200528c(&data_020fdcb8, 10);
    func_0200528c(&data_020fdcb8, 9);
    self->unk_C304 = 0;
    self->unk_C303 = 0;
    self->unk_300  = 0;
    self->unk_301  = 3;
    func_ov001_021fe1b8(self);
    func_ov001_021fe4f8(self);
    func_02027b54(self->unk_C, 0x64, 0x3EBF);
    return 1;
}
