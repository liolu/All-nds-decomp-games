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

void func_0208b89c();
void func_020079d8();
void func_02007af0();
void func_02083f6c();
void func_0209c044();
void func_0209c028();
void func_0209c7a4();
void func_0209c4e8();
s32 func_0209c04c();
char *func_02004f84();
void func_020d23c0();
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_0210f110[];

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

Place *func_02099880();
extern Preset data_020f3c8c[];
extern u8 data_020f4624[];
extern u8 data_020f462c[];
extern u8 data_020f4634[];
extern u8 data_02113694[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02099880(data_02113694, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_0203a08c(Self *self) {
    s32 id;
    s32 room;
    s32 slot;
    Preset *preset;
    s32 i;

    func_0208b89c(data_02105024);
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    preset = data_020f3c8c;
    for (i = 0; i < 62; i++, preset++) {
        id             = i + 1;
        self->names[i] = func_02004f84(0x20);
        room           = preset->room;
        slot           = preset->slot;
        if (IsPlaced(preset->index, room, slot)) {
            func_020d23c0(self->names[i], data_020f4624, preset->text);
        } else {
            func_020d23c0(self->names[i], data_020f462c, preset->text);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209c044(self->menu, data_020f4634);
    func_0209c028(self->menu, self->items, 62, 4);
    func_0209c7a4(self->menu, 1, 0xFF);
    self->state = 0;
}
