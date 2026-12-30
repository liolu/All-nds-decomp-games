#include "m2c.h"

typedef struct {
    char *name;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s32 state;
    s32 unk_08;
    u8 list[0x28];
    char *names[2];
    Item items[2];
} Obj;

typedef struct {
    u8 unk_000[0x150];
    u8 unk_150;
    u8 unk_151;
} Config;

void func_0208a40c();
void func_0200792c();
void func_02007a44();
void func_02082ba8();
char *func_02004ed8();
void func_020d0504();
void func_0209a508();
void func_0209a4ec();
void func_0209ac68();
extern s32 data_02102044;
extern s32 data_020fdf08;
extern s32 data_0210bc88;
extern Config data_020fe160;
extern Item data_020f6fa8[];
extern char data_020f7020[];
extern char data_020f7028[];
extern s32 data_020f7030;

s32 func_0206924c(Obj *self) {
    s32 i;

    func_0208a40c(&data_02102044);
    func_0200792c(&data_020fdf08);
    func_02007a44(&data_020fdf08, 0);
    func_02082ba8(&data_0210bc88, 0, 0xF);
    func_02082ba8(&data_0210bc88, 1, 0xE);
    for (i = 0; i < 2; i++) {
        self->names[i] = func_02004ed8(0x20);
        if (i == 0) {
            if (data_020fe160.unk_150 == 0) {
                func_020d0504(self->names[i], data_020f7020, data_020f6fa8[i].name);
            } else {
                func_020d0504(self->names[i], data_020f7028, data_020f6fa8[i].name);
            }
        } else if (i == 1) {
            if (data_020fe160.unk_151 == 0) {
                func_020d0504(self->names[i], data_020f7020, data_020f6fa8[i].name);
            } else {
                func_020d0504(self->names[i], data_020f7028, data_020f6fa8[i].name);
            }
        }
        self->items[i].name = self->names[i];
        self->items[i].id   = data_020f6fa8[i].id;
    }
    func_0209a508(self->list, &data_020f7030);
    func_0209a4ec(self->list, self->items, 2, 2);
    func_0209ac68(self->list, 1, 0xFF);
    self->state = 0;
    return 1;
}
