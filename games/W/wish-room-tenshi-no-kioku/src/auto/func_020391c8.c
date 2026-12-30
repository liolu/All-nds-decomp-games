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

void func_0208a40c();
void func_0200792c();
void func_02007a44();
void func_02082ba8();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
char *func_02004ed8();
s32 func_02097c34();
void func_020d0504();
extern s32 data_020f10a4[];
extern u8 data_020f1420[];
extern u8 data_020f1428[];
extern u8 data_020f1434[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

s32 func_020391c8(Self *self) {
    s32 id;
    s32 i;

    func_0208a40c(data_02102044);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    for (i = 0; i < 50; i++) {
        id             = i + 1;
        self->names[i] = func_02004ed8(0x20);
        if (func_02097c34(data_0211020c, id) == 1) {
            func_020d0504(self->names[i], data_020f1420, data_020f10a4[i]);
        } else {
            func_020d0504(self->names[i], data_020f1428, data_020f10a4[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209a508(self->menu, data_020f1434);
    func_0209a4ec(self->menu, self->items, 50, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->unk_04 = 0;
}
