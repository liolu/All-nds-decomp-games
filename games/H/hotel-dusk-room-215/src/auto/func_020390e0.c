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

void func_0208a088();
void func_02007944();
void func_02007a5c();
void func_02082758();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
char *func_02004ef0();
s32 func_02097c2c();
void func_020d0218();
extern s32 data_020f11b0[];
extern u8 data_020f152c[];
extern u8 data_020f1534[];
extern u8 data_020f1540[];
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];

s32 func_020390e0(Self *self) {
    s32 id;
    s32 i;

    func_0208a088(data_02101b44);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    for (i = 0; i < 50; i++) {
        id             = i + 1;
        self->names[i] = func_02004ef0(0x20);
        if (func_02097c2c(data_0211018c, id) == 1) {
            func_020d0218(self->names[i], data_020f152c, data_020f11b0[i]);
        } else {
            func_020d0218(self->names[i], data_020f1534, data_020f11b0[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209a500(self->menu, data_020f1540);
    func_0209a4e4(self->menu, self->items, 50, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->unk_04 = 0;
}
