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

void func_0208ada4();
void func_0200791c();
void func_02007a34();
void func_02083478();
void func_0209bfa8();
void func_0209bf8c();
void func_0209c708();
void func_0209c44c();
s32 func_0209bfb0();
char *func_02004ec8();
void func_020d066c();
extern u8 data_020fde48[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];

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

Place *func_020997e4();
extern Preset data_020f204c[];
extern u8 data_020f2524[];
extern u8 data_020f252c[];
extern u8 data_020f2534[];
extern u8 data_021105f8[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_020997e4(data_021105f8, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_02039b28(Self *self) {
    s32 id;
    s32 room;
    s32 slot;
    Preset *preset;
    s32 i;

    func_0208ada4(data_02101f88);
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    preset = data_020f204c;
    for (i = 0; i < 62; i++, preset++) {
        id             = i + 1;
        self->names[i] = func_02004ec8(0x20);
        room           = preset->room;
        slot           = preset->slot;
        if (IsPlaced(preset->index, room, slot)) {
            func_020d066c(self->names[i], data_020f2524, preset->text);
        } else {
            func_020d066c(self->names[i], data_020f252c, preset->text);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209bfa8(self->menu, data_020f2534);
    func_0209bf8c(self->menu, self->items, 62, 4);
    func_0209c708(self->menu, 1, 0xFF);
    self->state = 0;
}
