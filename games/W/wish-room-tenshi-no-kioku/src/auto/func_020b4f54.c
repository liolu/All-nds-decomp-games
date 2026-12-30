#include "m2c.h"

typedef struct {
    u8 unk_0[0x10];
    u8 unk_10[0xC];
    u8 unk_1C[0x10];
    u8 unk_2C[0x10];
    u8 unk_3C[0x220];
    u8 unk_25C[0x110];
    u8 unk_36C[0x110];
    u8 unk_47C[0x130];
    s32 unk_5AC;
    s32 unk_5B0;
    u8 unk_5B4[0xC];
    u8 unk_5C0[8];
    u8 unk_5C8[0xBC4];
    u8 unk_118C[0xC];
    u8 unk_1198[8];
    s32 text;
    s32 textSize;
    s16 lineCount;
    u8 unk_11AA;
} Resources;

s32 func_02008524();
void func_01ff9880();
void func_0205b6ec();
s32 func_020b5258();
void func_020b5650();
void func_020b589c();
void func_020b58c8();
void func_020b58fc();
s32 func_020b5a44();
void func_020b5a78();
void func_020b5b94();
void func_020b5bc8();
void func_020b5c2c();
void func_020b5c94();
void func_020b5e18();
void func_020b5f94();
void func_020b6068();
extern char data_020fcf34[];
extern char data_020fcf54[];
extern char data_020fcf74[];
extern char data_020fcf90[];
extern char data_020fcfac[];
extern char data_020fcfc8[];
extern char data_020fcfe0[];
extern char data_020fcff8[];
extern char data_020fd010[];
extern char data_020fd028[];
extern char data_020fd044[];
extern char data_020fd060[];
extern char data_020fd07c[];
extern char data_020fd098[];
extern char data_020fd0b8[];
extern char *data_020fced4[];
extern M2C_UNK data_020fdd2c;

void func_020b4f54(Resources *self) {
    s32 size;

    func_020b5650(self->unk_10, data_020fcf34);
    func_020b589c(self->unk_10);
    func_020b58c8(self, data_020fcf54);
    func_020b58fc(self);
    func_020b5a44(self->unk_1C, data_020fcf74);
    func_020b5a78(self->unk_1C);
    func_020b5b94(self->unk_2C, data_020fcf90);
    func_020b5bc8(self->unk_2C);
    size          = 0;
    self->unk_5AC = func_02008524(&data_020fdd2c, data_020fcfac, &size, 1);
    func_01ff9880(self->unk_3C, data_020fcfc8, data_020fcfe0);
    func_01ff9880(self->unk_47C, data_020fcff8, data_020fd010);
    func_01ff9880(self->unk_25C, data_020fd028, data_020fd044);
    func_01ff9880(self->unk_36C, data_020fd060, data_020fd07c);
    self->unk_11AA = 0;
    func_020b5258(self);
    self->unk_11AA = 1;
    self->unk_5B0  = func_02008524(&data_020fdd2c, data_020fd098, 0, 1);
    func_020b5c2c(self->unk_5B4, self->unk_5B0);
    func_020b5c94(self->unk_5C0);
    func_020b5e18(self->unk_5C8, data_020fd0b8);
    func_0205b6ec(self->unk_118C);
    func_020b5f94(self->unk_1198);
    func_020b6068(self->unk_1198);
    self->lineCount = -1;
    self->text      = func_02008524(&data_020fdd2c, data_020fced4[2], &self->textSize, 1);
}
