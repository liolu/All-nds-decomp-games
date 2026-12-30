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
extern u8 data_021105f8[];

static inline s32 IsPlaced(s32 index, s32 room, s32 slot) {
    Place *place = func_020997e4(data_021105f8, index);
    s32 ret      = 0;

    if (place != 0 && place->room == room && place->slot == slot) {
        ret = 1;
    }
    return ret;
}

s32 func_02039eb0();
void func_020997bc();
void func_02099790();

s32 func_02039cb8(Self *self) {
    s32 ret = 0;
    s32 item;
    s32 i;

    if (func_02039eb0(self) != 0) {
        switch (self->state) {
            case 0:
                self->done  = 0;
                self->state = 2;
                func_0209c44c(self->menu);
                break;
            case 1:
                item = func_0209bfb0(self->menu);
                if (item == 0xFF) {
                    self->done  = 1;
                    self->state = 3;
                } else if (item > 0) {
                    s32 room;
                    s32 value;
                    s32 slot;
                    s32 index = data_020f204c[(u32) (item - 1)].index;

                    room  = data_020f204c[(u32) (item - 1)].room;
                    slot  = data_020f204c[(u32) (item - 1)].slot;
                    value = data_020f204c[(u32) (item - 1)].value;

                    if (IsPlaced(index, room, slot)) {
                        func_020997bc(data_021105f8, index);
                    } else {
                        func_02099790(data_021105f8, index, room, slot, (s16) value);
                    }
                    self->state = 2;
                }
                break;
            case 2:
                for (i = 0; i < 62; i++) {
                    if (IsPlaced(data_020f204c[i].index, data_020f204c[i].room, data_020f204c[i].slot)) {
                        func_020d066c(self->names[i], data_020f2524, data_020f204c[i].text);
                    } else {
                        func_020d066c(self->names[i], data_020f252c, data_020f204c[i].text);
                    }
                }
                func_0209c44c(self->menu);
                self->state = 1;
                break;
            case 3:
                func_0208ada4(data_02101f88);
                ret = 2;
                break;
        }
    }
    return ret;
}
