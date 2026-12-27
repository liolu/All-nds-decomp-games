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

void func_0208a088();
void func_02007944();
void func_02007a5c();
void func_02082758();
void func_0209a500();
void func_0209a4e4();
void func_0209ac60();
void func_0209a9a4();
s32 func_0209a508();
char *func_02004ef0();
void func_020d0218();
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];

s32 func_02098910();
extern s32 data_020f2ed4[];
extern u8 data_020f2f7c[];
extern u8 data_020f2f84[];
extern u8 data_020f2f90[];
extern u8 data_0211018c[];

s32 func_02039f4c(Self *self) {
    s32 i;

    func_0208a088(data_02101b44);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    for (i = 0; i < 3; i++) {
        self->names[i] = func_02004ef0(0x20);
        if (func_02098910(data_0211018c, i) == 1) {
            func_020d0218(self->names[i], data_020f2f7c, data_020f2ed4[i]);
        } else {
            func_020d0218(self->names[i], data_020f2f84, data_020f2ed4[i]);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = i;
    }
    func_0209a500(self->menu, data_020f2f90);
    func_0209a4e4(self->menu, self->items, 3, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->state = 0;
}
