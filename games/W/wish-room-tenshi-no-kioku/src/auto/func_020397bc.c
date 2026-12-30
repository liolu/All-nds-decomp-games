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
extern u8 data_0211020c[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02097d88(data_0211020c, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_020399b4();
void func_02097d60();
void func_02097d34();

s32 func_020397bc(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_020399b4(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9ac(self->menu);
                break;
            case 1:
                item = func_0209a510(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item > 0) {
                    s32 room;
                    s32 value;
                    s32 slot;
                    s32 index = data_020f14a8[(u32) (item - 1)].index;

                    room  = data_020f14a8[(u32) (item - 1)].room;
                    slot  = data_020f14a8[(u32) (item - 1)].slot;
                    value = data_020f14a8[(u32) (item - 1)].value;

                    if (IsPlaced(index, room, slot)) {
                        func_02097d60(data_0211020c, index);
                    } else {
                        func_02097d34(data_0211020c, index, room, slot, (s16) value);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 62; i++) {
                    if (IsPlaced(data_020f14a8[i].index, data_020f14a8[i].room, data_020f14a8[i].slot)) {
                        func_020d0504(self->names[i], data_020f1e40, data_020f14a8[i].text);
                    } else {
                        func_020d0504(self->names[i], data_020f1e48, data_020f14a8[i].text);
                    }
                }
                func_0209a9ac(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208a40c(data_02102044);
                ret = 2;
                break;
        }
    }
    return ret;
}
