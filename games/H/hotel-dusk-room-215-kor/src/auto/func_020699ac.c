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
    u8 unk_000[0x154];
    u8 unk_150;
    u8 unk_151;
} Config;

void func_0208ada4();
void func_0200791c();
void func_02007a34();
void func_02083478();
char *func_02004ec8();
void func_020d066c();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
extern s32 data_02101f88;
extern s32 data_020fde48;
extern s32 data_0210c074;
extern Config data_020fe0a0;
extern Item data_020f6660[];
extern char data_020f66ac[];
extern char data_020f66b4[];
extern s32 data_020f66bc;

s32 func_020699ac(Obj *self) {
    s32 i;

    func_0208ada4(&data_02101f88);
    func_0200791c(&data_020fde48);
    func_02007a34(&data_020fde48, 0);
    func_02083478(&data_0210c074, 0, 0xF);
    func_02083478(&data_0210c074, 1, 0xE);
    for (i = 0; i < 2; i++) {
        self->names[i] = func_02004ec8(0x20);
        if (i == 0) {
            if (data_020fe0a0.unk_150 == 0) {
                func_020d066c(self->names[i], data_020f66ac, data_020f6660[i].name);
            } else {
                func_020d066c(self->names[i], data_020f66b4, data_020f6660[i].name);
            }
        } else if (i == 1) {
            if (data_020fe0a0.unk_151 == 0) {
                func_020d066c(self->names[i], data_020f66ac, data_020f6660[i].name);
            } else {
                func_020d066c(self->names[i], data_020f66b4, data_020f6660[i].name);
            }
        }
        self->items[i].name = self->names[i];
        self->items[i].id   = data_020f6660[i].id;
    }
    func_0209bfa8(self->list, &data_020f66bc);
    func_0209bf8c(self->list, self->items, 2, 2);
    func_0209c708(self->list, 1, 0xFF);
    self->state = 0;
    return 1;
}
