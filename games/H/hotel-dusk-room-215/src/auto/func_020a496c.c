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

char *func_020a39f4();
void func_020d0218(char *, const char *, ...);
s32 func_020a39ac();
s32 func_020a39c4();
s32 func_020a39dc();
void func_0207e96c();
void func_020808dc();
s32 func_0207ea80();
void func_020809a4();
void func_0207eac0();
extern const char data_020fbb5c[];
extern u8 data_020fd898[];
extern u8 data_0210bc08[];

s32 func_020a496c(Command *self, void *script) {
    s32 result = 1;

    switch (self->state) {
        case 0: {
            char *archive   = func_020a39f4(self, script);
            char path[0x20] = {0};
            s32 index;
            s32 offset;
            func_020d0218(path, data_020fbb5c, self->name, self->frame, self->screen == 0 ? 'R' : 'L');
            index = func_020a39ac(self, script, path);
            if (index == -1) {
                result = 0;
            } else {
                offset = func_020a39c4(self, script, index);
                func_0207e96c(data_020fd898, 5, self->image, archive, offset, func_020a39dc(self, script, index));
                self->state++;
            }
            break;
        }
        case 1:
            func_020808dc(data_0210bc08, self->screen, self->layer);
            self->state++;
            break;
        case 2:
            if (func_0207ea80(data_020fd898, 5, self->image) != 0) {
                func_020809a4(data_0210bc08, self->screen, self->layer, 5, self->image, self->layer);
                func_0207eac0(data_020fd898, 5, self->image);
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
