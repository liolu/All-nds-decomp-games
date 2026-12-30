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
void func_02005348();
s32 func_02005fdc();
void func_020079d8();
s32 func_02007af0();
void func_02027280();
void func_02027334();
s32 func_02027c78();
s32 func_02027d70();
s32 func_02027ea8();
void func_02027f04();
void func_02028178();
void func_02065a58();
s32 func_02065b1c();
void func_02065c90();
s32 func_02082970();
void func_020847b0();
void func_02084d10();
s32 func_ov001_02200168();
void func_ov001_02200bf8();
void func_ov001_02200f38();
extern M2C_UNK data_02100d58;
extern M2C_UNK data_02100e74;
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_0210f110;
extern char data_ov001_02201db0[];
extern char data_ov001_02201db8[];
extern char data_ov001_02201dd0[];
extern char data_ov001_02201de8[];
extern char data_ov001_02201df8[];
extern char data_ov001_02201e04[];
extern char data_ov001_02201e14[];

s32 func_ov001_022001d4(Scene *self) {
    Archive archive;

    func_02027d70(self->unk_C);
    func_02027ea8(self->unk_C, 0x19);
    func_02027f04(self->unk_C, 2);
    func_02005fdc(&data_02100e74, 0);
    func_ov001_02200168(self);
    func_02082970(&data_0210f110, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    func_02065b1c(self);
    func_02065c90(self);
    func_02065a58(self, data_ov001_02201db0);
    func_02027c78(self->unk_C, 0x3C);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(&archive);
    func_01ff9880(&archive, data_ov001_02201db8, data_ov001_02201dd0);
    func_020847b0(&data_02101a58, 6, 0, data_ov001_02201de8, data_ov001_02201df8, &archive);
    func_02084d10(&data_02101a58, 6, 0, -1, -1);
    func_020847b0(&data_02101a58, 6, 1, data_ov001_02201e04, data_ov001_02201e14, &archive);
    func_02084d10(&data_02101a58, 6, 1, -1, -1);
    func_01ff98f8(&archive);
    func_01ff987c(&archive);
    func_02027280(self->unk_C);
    func_02027334(self->unk_C, 0x27, 5, 0, -1);
    func_02005348(&data_02100d58, 10);
    func_02005348(&data_02100d58, 9);
    self->unk_C304 = 0;
    self->unk_C303 = 0;
    self->unk_300  = 0;
    self->unk_301  = 3;
    func_ov001_02200bf8(self);
    func_ov001_02200f38(self);
    func_02028178(self->unk_C, 0x64, 0x3EBF);
    return 1;
}
