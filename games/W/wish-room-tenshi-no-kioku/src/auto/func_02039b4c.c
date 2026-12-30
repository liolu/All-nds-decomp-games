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

typedef struct {
    s32 text;
    s32 id;
} Preset;

s32 func_02098584();
extern s32 data_020e0ce0[];
extern Preset data_020e0d08[][31];
extern u8 data_020f2da0[];
extern u8 data_020f2da8[];
extern u8 data_020f2db4[];
extern u16 data_0211020c;

s32 func_02039b4c(Self *self) {
    s32 count;
    Preset *presets;
    s32 i;

    func_0208a40c(data_02102044);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    count = data_020e0ce0[data_0211020c];
    i     = 0;
    if (i < count) {
        presets = data_020e0d08[data_0211020c];
        do {
            self->names[i] = func_02004ed8(0x40);
            if (func_02098584(&data_0211020c, (s16) i) == 1) {
                func_020d0504(self->names[i], data_020f2da0, presets[i].text);
            } else {
                func_020d0504(self->names[i], data_020f2da8, presets[i].text);
            }
            self->items[i].text = self->names[i];
            self->items[i].id   = presets[i].id;
            i++;
        } while (i < count);
    }
    func_0209a508(self->menu, data_020f2db4);
    func_0209a4ec(self->menu, self->items, count, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->state = 0;
    return 1;
}
