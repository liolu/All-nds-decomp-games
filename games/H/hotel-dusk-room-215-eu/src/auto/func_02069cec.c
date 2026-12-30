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

void func_0208b89c();
void func_020079d8();
void func_02007af0();
void func_02083f6c();
char *func_02004f84();
void func_020d23c0();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
extern s32 data_02105024;
extern s32 data_02100ee8;
extern s32 data_0210f110;
extern Config data_02101140;
extern Item data_020f8d28[];
extern char data_020f8da0[];
extern char data_020f8da8[];
extern s32 data_020f8db0;

s32 func_02069cec(Obj *self) {
    s32 i;

    func_0208b89c(&data_02105024);
    func_020079d8(&data_02100ee8);
    func_02007af0(&data_02100ee8, 0);
    func_02083f6c(&data_0210f110, 0, 0xF);
    func_02083f6c(&data_0210f110, 1, 0xE);
    for (i = 0; i < 2; i++) {
        self->names[i] = func_02004f84(0x20);
        if (i == 0) {
            if (data_02101140.unk_150 == 0) {
                func_020d23c0(self->names[i], data_020f8da0, data_020f8d28[i].name);
            } else {
                func_020d23c0(self->names[i], data_020f8da8, data_020f8d28[i].name);
            }
        } else if (i == 1) {
            if (data_02101140.unk_151 == 0) {
                func_020d23c0(self->names[i], data_020f8da0, data_020f8d28[i].name);
            } else {
                func_020d23c0(self->names[i], data_020f8da8, data_020f8d28[i].name);
            }
        }
        self->items[i].name = self->names[i];
        self->items[i].id   = data_020f8d28[i].id;
    }
    func_0209c044(self->list, &data_020f8db0);
    func_0209c028(self->list, self->items, 2, 2);
    func_0209c7a4(self->list, 1, 0xFF);
    self->state = 0;
    return 1;
}
