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

void func_0208a088();
void func_02007944();
void func_02007a5c();
void func_02082758();
char *func_02004ef0();
void func_020d0218();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
extern s32 data_02101b44;
extern s32 data_020fda08;
extern s32 data_0210bc08;
extern Config data_020fdc60;
extern Item data_020f65d4[];
extern char data_020f664c[];
extern char data_020f6654[];
extern s32 data_020f665c;

s32 func_02068db4(Obj *self) {
    s32 i;

    func_0208a088(&data_02101b44);
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02082758(&data_0210bc08, 0, 0xF);
    func_02082758(&data_0210bc08, 1, 0xE);
    for (i = 0; i < 2; i++) {
        self->names[i] = func_02004ef0(0x20);
        if (i == 0) {
            if (data_020fdc60.unk_150 == 0) {
                func_020d0218(self->names[i], data_020f664c, data_020f65d4[i].name);
            } else {
                func_020d0218(self->names[i], data_020f6654, data_020f65d4[i].name);
            }
        } else if (i == 1) {
            if (data_020fdc60.unk_151 == 0) {
                func_020d0218(self->names[i], data_020f664c, data_020f65d4[i].name);
            } else {
                func_020d0218(self->names[i], data_020f6654, data_020f65d4[i].name);
            }
        }
        self->items[i].name = self->names[i];
        self->items[i].id   = data_020f65d4[i].id;
    }
    func_0209a500(self->list, &data_020f665c);
    func_0209a4e4(self->list, self->items, 2, 2);
    func_0209ac60(self->list, 1, 0xFF);
    self->state = 0;
    return 1;
}
