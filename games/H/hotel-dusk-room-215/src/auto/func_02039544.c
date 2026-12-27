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
    s32 room;
    s32 slot;
    s32 index;
    s32 value;
} Preset;

typedef struct {
    s16 room;
    s8 slot;
} Place;

Place *func_02097d80();
extern Preset data_020f15b4[];
extern u8 data_020f1f4c[];
extern u8 data_020f1f54[];
extern u8 data_020f1f5c[];
extern u8 data_0211018c[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02097d80(data_0211018c, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_02039544(Self *self) {
    s32 id;
    s32 room;
    s32 slot;
    Preset *preset;
    s32 i;

    func_0208a088(data_02101b44);
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    preset = data_020f15b4;
    for (i = 0; i < 62; i++, preset++) {
        id             = i + 1;
        self->names[i] = func_02004ef0(0x20);
        room           = preset->room;
        slot           = preset->slot;
        if (IsPlaced(preset->index, room, slot)) {
            func_020d0218(self->names[i], data_020f1f4c, preset->text);
        } else {
            func_020d0218(self->names[i], data_020f1f54, preset->text);
        }
        self->items[i].text = self->names[i];
        self->items[i].id   = id;
    }
    func_0209a500(self->menu, data_020f1f5c);
    func_0209a4e4(self->menu, self->items, 62, 4);
    func_0209ac60(self->menu, 1, 0xFF);
    self->state = 0;
}
