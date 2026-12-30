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
extern u8 data_02113694[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_02099880(data_02113694, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_0203a414();
void func_02099858();
void func_0209982c();

s32 func_0203a21c(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_0203a414(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c4e8(self->menu);
                break;
            case 1:
                item = func_0209c04c(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item > 0) {
                    s32 room;
                    s32 value;
                    s32 slot;
                    s32 index = data_020f3c8c[(u32) (item - 1)].index;

                    room  = data_020f3c8c[(u32) (item - 1)].room;
                    slot  = data_020f3c8c[(u32) (item - 1)].slot;
                    value = data_020f3c8c[(u32) (item - 1)].value;

                    if (IsPlaced(index, room, slot)) {
                        func_02099858(data_02113694, index);
                    } else {
                        func_0209982c(data_02113694, index, room, slot, (s16) value);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 62; i++) {
                    if (IsPlaced(data_020f3c8c[i].index, data_020f3c8c[i].room, data_020f3c8c[i].slot)) {
                        func_020d23c0(self->names[i], data_020f4624, data_020f3c8c[i].text);
                    } else {
                        func_020d23c0(self->names[i], data_020f462c, data_020f3c8c[i].text);
                    }
                }
                func_0209c4e8(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208b89c(data_02105024);
                ret = 2;
                break;
        }
    }
    return ret;
}
