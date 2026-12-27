#include "m2c.h"

typedef struct {
    char *text;
    s32 id;
} Item;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s16 state;
    s16 done;
    u8 menu[0x28];
    Item items[31];
    char *names[31];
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

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_0209857c();
extern s32 data_020e0944[];
extern Preset data_020e096c[][31];
extern u8 data_020f2eac[];
extern u8 data_020f2eb4[];
extern u8 data_020f2ec0[];
extern u16 data_0211018c;

s32 func_02039a64(Self *self) {
    s32 count;
    Preset *presets;
    s32 i;

    func_0208a088(data_02101b44);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    count = data_020e0944[data_0211018c];
    i     = 0;
    if (i < count) {
        presets = data_020e096c[data_0211018c];
        do {
            self->names[i] = func_02004ef0(0x40);
            if (func_0209857c(&data_0211018c, (s16) i) == 1) {
                func_020d0218(self->names[i], data_020f2eac, presets[i].text);
            } else {
                func_020d0218(self->names[i], data_020f2eb4, presets[i].text);
            }
            self->items[i].text = self->names[i];
            self->items[i].id   = presets[i].id;
            i++;
        } while (i < count);
    }
    func_0209a500(self->menu, data_020f2ec0);
    func_0209a4e4(self->menu, self->items, count, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->state = 0;
    return 1;
}
