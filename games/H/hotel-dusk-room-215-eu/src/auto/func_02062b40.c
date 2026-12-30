#include "m2c.h"

typedef struct Scene {
    u8 pad_0[0x134];
    void *stage;
    s32 state;
    s32 step;
    u8 pad_140[0xC];
    s32 mode;
    u8 pad_150[0x9C];
    u16 sounds;
    s16 frame;
    s16 *next;
    u8 pad_1F4[0xAC];
    u8 hidden;
    u8 pad_2A1[0xD];
    s16 wait;
    s16 sound;
} Scene;

typedef struct Sprites {
    u8 pad_0[0x1D8];
    u8 enabled;
} Sprites;

void func_0200a0f4(void *, s16, s16);
void func_0204e3f4();
s32 func_0205a1e4();
void func_02062cdc();
void func_02062f0c();
void func_02063af8();
void func_02063df8();
void func_020b5904();
extern u8 data_02102d5c[];
s32 func_020b7500(void *, s16);
extern u8 data_02103e88[];
extern Sprites data_021012b4;
extern u8 data_02101140[];

s32 func_02062b40(Scene *self) {
    s32 result;

    func_020b5904(&data_021012b4);
    data_021012b4.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    if (self->mode != 0x94) {
        self->mode = 0x94;
        if (self->next != NULL && *self->next == 1) {
            self->state = 4;
        }
    }
    result = 0;
    switch (self->state) {
        case 0:
            func_02062cdc(self);
            break;
        case 1:
            if (func_0205a1e4(self->stage) == 0) {
                func_02062f0c(self);
            }
            break;
        case 2:
            func_02063af8(self);
            break;
        case 3:
            func_02063df8(self);
            break;
        case 4:
            result = 2;
            break;
    }
    if (self->sounds != 0 && self->frame == 0) {
        s32 group;
        s32 id;
        if (func_020b7500(data_02103e88, self->sound) == 0) {
            group = 2;
            id    = 18;
        } else {
            group = 2;
            id    = 19;
        }
        func_0200a0f4(data_02101140, (s16) group, (s16) id);
        self->sounds--;
    }
    self->frame++;
    self->frame %= 16;
    if (self->hidden == 0 && self->state != 4) {
        func_0204e3f4(data_02102d5c);
    }
    if (self->mode != 0x94) {
        result = 1;
    }
    return result;
}
