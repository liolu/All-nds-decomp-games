#include "m2c.h"

typedef struct {
    char *text;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s16 state;
    s16 done;
    u8 menu[0x28];
    Item items[3];
    char *names[3];
} Self;

void func_0208b89c();
void func_020079d8();
void func_02007af0();
void func_02083f6c();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
void func_0209c4e8();
s32 func_0209c04c();
char *func_02004f84();
void func_020d23c0();
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

s32 func_0209a454();
extern s32 data_020f55ac[];
extern u8 data_020f5654[];
extern u8 data_020f565c[];
extern u8 data_020f5668[];
extern u8 data_02113694[];

s32 func_0203aa94(Self *self) {
    s32 i;

    func_0208b89c(data_02105024);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    for (i = 0; i < 3; i++) {
        self->names[i] = func_02004f84(0x20);
        if (func_0209a454(data_02113694, i) == 1) {
            func_020d23c0(self->names[i], data_020f5654, data_020f55ac[i]);
        } else {
            func_020d23c0(self->names[i], data_020f565c, data_020f55ac[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = i;
    }
    func_0209c044(self->menu, data_020f5668);
    func_0209c028(self->menu, self->items, 3, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->state = 0;
}
