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
} Scene;

typedef struct Sprites {
    u8 pad_0[0x1D8];
    u8 enabled;
} Sprites;

void func_0200a060();
void func_0204d78c();
s32 func_02059530();
void func_02061e08();
void func_02062038();
void func_02062c08();
void func_02062f08();
void func_020b3928();
extern u8 data_020fdc60[];
extern Sprites data_020fddd4;
extern u8 data_020ff87c[];

s32 func_02061c98(Scene *self) {
    s32 result;

    func_020b3928(&data_020fddd4);
    data_020fddd4.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    if (self->mode != 0x93) {
        self->mode = 0x93;
        if (self->next != NULL && *self->next == 1) {
            self->state = 4;
        }
    }
    result = 0;
    switch (self->state) {
        case 0:
            func_02061e08(self);
            break;
        case 1:
            if (func_02059530(self->stage) == 0) {
                func_02062038(self);
            }
            break;
        case 2:
            func_02062c08(self);
            break;
        case 3:
            func_02062f08(self);
            break;
        case 4:
            result = 2;
            break;
    }
    if (self->sounds != 0 && self->frame == 0) {
        func_0200a060(data_020fdc60, 2, 18);
        self->sounds--;
    }
    self->frame++;
    self->frame %= 16;
    if (self->hidden == 0 && self->state != 4) {
        func_0204d78c(data_020ff87c);
    }
    if (self->mode != 0x93) {
        result = 1;
    }
    return result;
}
