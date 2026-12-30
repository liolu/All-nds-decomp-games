#include "m2c.h"

typedef struct {
    char *text;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    u8 pad_06[2];
    u8 menu[0x28];
    Item items[50];
    char *names[50];
} Self;

void func_0208ada4();
void func_0200791c();
void func_02007a34();
void func_02083478();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
char *func_02004ec8();
s32 func_02099690();
void func_020d066c();
extern s32 data_020f1a6c[];
extern u8 data_020f1b38[];
extern u8 data_020f1b40[];
extern u8 data_020f1b4c[];
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];

s32 func_020396c4(Self *self) {
    s32 id;
    s32 i;

    func_0208ada4(data_02101f88);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    for (i = 0; i < 50; i++) {
        id             = i + 1;
        self->names[i] = func_02004ec8(0x20);
        if (func_02099690(data_021105f8, id) == 1) {
            func_020d066c(self->names[i], data_020f1b38, data_020f1a6c[i]);
        } else {
            func_020d066c(self->names[i], data_020f1b40, data_020f1a6c[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209bfa8(self->menu, data_020f1b4c);
    func_0209bf8c(self->menu, self->items, 50, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->unk_04 = 0;
}
