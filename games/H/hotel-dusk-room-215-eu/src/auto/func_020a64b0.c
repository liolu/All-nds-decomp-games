#include "m2c.h"

typedef struct {
    char text[0x20];
} Name;

typedef struct {
    void *vtable;
    u8 screen;
    u8 layer;
    u8 state;
    u8 unk_7;
    u8 last;
    u8 frame;
    u8 delay;
    u8 timer;
    u8 pad_C[2];
    s16 image;
    Name name;
} Command;

char *func_020a5538();
void func_020d23c0(char *, const char *, ...);
s32 func_020a54f0();
s32 func_020a5508();
s32 func_020a5520();
void func_02080180();
void func_020820f0();
s32 func_02080294();
void func_020821b8();
void func_020802d4();
extern const char data_020fe72c[];
extern u8 data_02100d78[];
extern u8 data_0210f110[];

s32 func_020a64b0(Command *self, void *script) {
    s32 result = 1;

    switch (self->state) {
        case 0: {
            char *archive   = func_020a5538(self, script);
            char path[0x20] = {0};
            s32 index;
            s32 offset;
            func_020d23c0(path, data_020fe72c, self->name, self->frame, self->screen == 0 ? 'R' : 'L');
            index = func_020a54f0(self, script, path);
            if (index == -1) {
                result = 0;
            } else {
                offset = func_020a5508(self, script, index);
                func_02080180(data_02100d78, 5, self->image, archive, offset, func_020a5520(self, script, index));
                self->state++;
            }
            break;
        }
        case 1:
            func_020820f0(data_0210f110, self->screen, self->layer);
            self->state++;
            break;
        case 2:
            if (func_02080294(data_02100d78, 5, self->image) != 0) {
                func_020821b8(data_0210f110, self->screen, self->layer, 5, self->image, self->layer);
                func_020802d4(data_02100d78, 5, self->image);
                self->state++;
            }
            break;
        case 3:
            self->timer++;
            self->timer %= self->delay;
            if (self->timer == 0) {
                self->state++;
            }
            break;
        case 4:
            if (self->frame == self->last) {
                result = 0;
            } else {
                self->frame++;
                self->state = 0;
            }
            break;
    }
    return result;
}
