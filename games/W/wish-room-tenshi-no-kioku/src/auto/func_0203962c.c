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
    Item items[62];
    char *names[62];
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
    s32 room;
    s32 slot;
    s32 index;
    s32 value;
} Preset;

typedef struct {
    s16 room;
    s8 slot;
} Place;

Place *func_02097d88();
extern Preset data_020f14a8[];
extern u8 data_020f1e40[];
extern u8 data_020f1e48[];
extern u8 data_020f1e50[];
extern u8 data_0211020c[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02097d88(data_0211020c, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_0203962c(Self *self) {
    s32 id;
    s32 room;
    s32 slot;
    Preset *preset;
    s32 i;

    func_0208a40c(data_02102044);
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    preset = data_020f14a8;
    for (i = 0; i < 62; i++, preset++) {
        id             = i + 1;
        self->names[i] = func_02004ed8(0x20);
        room           = preset->room;
        slot           = preset->slot;
        if (IsPlaced(preset->index, room, slot)) {
            func_020d0504(self->names[i], data_020f1e40, preset->text);
        } else {
            func_020d0504(self->names[i], data_020f1e48, preset->text);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209a508(self->menu, data_020f1e50);
    func_0209a4ec(self->menu, self->items, 62, 4);
    func_0209ac68(self->menu, 1, 0xFF);
    self->state = 0;
}
