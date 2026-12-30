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

void func_0208a40c();
void func_0200792c();
void func_02007a44();
void func_02082ba8();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
void func_0209a9ac();
s32 func_0209a510();
char *func_02004ed8();
void func_020d0504();
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];

s32 func_02098918();
extern s32 data_020f2dc8[];
extern u8 data_020f2e70[];
extern u8 data_020f2e78[];
extern u8 data_020f2e84[];
extern u8 data_0211020c[];

s32 func_0203a034(Self *self) {
    s32 i;

    func_0208a40c(data_02102044);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    for (i = 0; i < 3; i++) {
        self->names[i] = func_02004ed8(0x20);
        if (func_02098918(data_0211020c, i) == 1) {
            func_020d0504(self->names[i], data_020f2e70, data_020f2dc8[i]);
        } else {
            func_020d0504(self->names[i], data_020f2e78, data_020f2dc8[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = i;
    }
    func_0209a508(self->menu, data_020f2e84);
    func_0209a4ec(self->menu, self->items, 3, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->state = 0;
}
