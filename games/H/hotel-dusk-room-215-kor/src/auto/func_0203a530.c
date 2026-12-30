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

void func_0208ada4();
void func_0200791c();
void func_02007a34();
void func_02083478();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_0209c44c();
s32 func_0209bfb0();
char *func_02004ec8();
void func_020d066c();
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

s32 func_0209a3b8();
extern s32 data_020f3498[];
extern u8 data_020f34f0[];
extern u8 data_020f34f8[];
extern u8 data_020f3504[];
extern u8 data_021105f8[];

s32 func_0203a530(Self *self) {
    s32 i;

    func_0208ada4(data_02101f88);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    for (i = 0; i < 3; i++) {
        self->names[i] = func_02004ec8(0x20);
        if (func_0209a3b8(data_021105f8, i) == 1) {
            func_020d066c(self->names[i], data_020f34f0, data_020f3498[i]);
        } else {
            func_020d066c(self->names[i], data_020f34f8, data_020f3498[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = i;
    }
    func_0209bfa8(self->menu, data_020f3504);
    func_0209bf8c(self->menu, self->items, 3, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->state = 0;
}
