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

void func_0208b89c();
void func_020079d8();
void func_02007af0();
void func_02083f6c();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
char *func_02004f84();
s32 func_0209972c();
void func_020d23c0();
extern s32 data_020f3888[];
extern u8 data_020f3c04[];
extern u8 data_020f3c0c[];
extern u8 data_020f3c18[];
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
extern u8 data_02113694[];

s32 func_02039c28(Self *self) {
    s32 id;
    s32 i;

    func_0208b89c(data_02105024);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    for (i = 0; i < 50; i++) {
        id             = i + 1;
        self->names[i] = func_02004f84(0x20);
        if (func_0209972c(data_02113694, id) == 1) {
            func_020d23c0(self->names[i], data_020f3c04, data_020f3888[i]);
        } else {
            func_020d23c0(self->names[i], data_020f3c0c, data_020f3888[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209c044(self->menu, data_020f3c18);
    func_0209c028(self->menu, self->items, 50, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->unk_04 = 0;
}
