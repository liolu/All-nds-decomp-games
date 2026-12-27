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
extern u8 data_0211018c[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02097d80(data_0211018c, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_020398cc();
void func_02097d58();
void func_02097d2c();

s32 func_020396d4(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_020398cc(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209a9a4(self->menu);
                break;
            case 1:
                item = func_0209a508(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item > 0) {
                    s32 room;
                    s32 value;
                    s32 slot;
                    s32 index = data_020f15b4[(u32) (item - 1)].index;

                    room  = data_020f15b4[(u32) (item - 1)].room;
                    slot  = data_020f15b4[(u32) (item - 1)].slot;
                    value = data_020f15b4[(u32) (item - 1)].value;

                    if (IsPlaced(index, room, slot)) {
                        func_02097d58(data_0211018c, index);
                    } else {
                        func_02097d2c(data_0211018c, index, room, slot, (s16) value);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 62; i++) {
                    if (IsPlaced(data_020f15b4[i].index, data_020f15b4[i].room, data_020f15b4[i].slot)) {
                        func_020d0218(self->names[i], data_020f1f4c, data_020f15b4[i].text);
                    } else {
                        func_020d0218(self->names[i], data_020f1f54, data_020f15b4[i].text);
                    }
                }
                func_0209a9a4(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208a088(data_02101b44);
                ret = 2;
                break;
        }
    }
    return ret;
}
