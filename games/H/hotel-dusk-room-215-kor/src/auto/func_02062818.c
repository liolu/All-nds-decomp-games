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

void func_0200a038(void *, s16, s16);
void func_0204e088();
s32 func_02059e88();
void func_020629b4();
void func_02062be4();
void func_020637d0();
void func_02063ad0();
void func_020b50b4();
extern u8 data_020ffcc0[];
s32 func_020b6cb0(void *, s16);
extern u8 data_02100dec[];
extern Sprites data_020fe218;
extern u8 data_020fe0a0[];

s32 func_02062818(Scene *self) {
    s32 result;

    func_020b50b4(&data_020fe218);
    data_020fe218.enabled = 0;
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
            func_020629b4(self);
            break;
        case 1:
            if (func_02059e88(self->stage) == 0) {
                func_02062be4(self);
            }
            break;
        case 2:
            func_020637d0(self);
            break;
        case 3:
            func_02063ad0(self);
            break;
        case 4:
            result = 2;
            break;
    }
    if (self->sounds != 0 && self->frame == 0) {
        s32 group;
        s32 id;
        if (func_020b6cb0(data_02100dec, self->sound) == 0) {
            group = 2;
            id    = 18;
        } else {
            group = 2;
            id    = 19;
        }
        func_0200a038(data_020fe0a0, (s16) group, (s16) id);
        self->sounds--;
    }
    self->frame++;
    self->frame %= 16;
    if (self->hidden == 0 && self->state != 4) {
        func_0204e088(data_020ffcc0);
    }
    if (self->mode != 0x94) {
        result = 1;
    }
    return result;
}
