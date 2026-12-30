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

char *func_020a39fc();
void func_020d0504(char *, const char *, ...);
s32 func_020a39b4();
s32 func_020a39cc();
s32 func_020a39e4();
void func_0207edbc();
void func_02080d2c();
s32 func_0207eed0();
void func_02080df4();
void func_0207ef10();
extern const char data_020fc350[];
extern u8 data_020fdd98[];
extern u8 data_0210bc88[];

s32 func_020a4974(Command *self, void *script) {
    s32 result = 1;

    switch (self->state) {
        case 0: {
            char *archive   = func_020a39fc(self, script);
            char path[0x20] = {0};
            s32 index;
            s32 offset;
            func_020d0504(path, data_020fc350, self->name, self->frame, self->screen == 0 ? 'R' : 'L');
            index = func_020a39b4(self, script, path);
            if (index == -1) {
                result = 0;
            } else {
                offset = func_020a39cc(self, script, index);
                func_0207edbc(data_020fdd98, 5, self->image, archive, offset, func_020a39e4(self, script, index));
                self->state++;
            }
            break;
        }
        case 1:
            func_02080d2c(data_0210bc88, self->screen, self->layer);
            self->state++;
            break;
        case 2:
            if (func_0207eed0(data_020fdd98, 5, self->image) != 0) {
                func_02080df4(data_0210bc88, self->screen, self->layer, 5, self->image, self->layer);
                func_0207ef10(data_020fdd98, 5, self->image);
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
