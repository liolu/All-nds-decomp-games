#include "m2c.h"

typedef struct {
    s32 unk_00[0x57];
} Camera;

typedef struct {
    u8 pad_00[0x30];
} Command;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 step;
    s16 timer;
    Camera camera;
    Command command;
    Archive archive;
    s32 scrollA;
    s32 scrollB;
    s16 alpha[6];
    s16 index;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005fdc(void *, s32);
void func_02007a88(void *);
void func_02007aa8(void *, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s32, s32, s32);
s32 func_02085468(void *, s32, s16, s32, s32);
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a888(Camera *, f32, f32);
s32 func_020a7edc(Command *, s16, s16, s16);
s32 func_020a7f24(Command *);
void func_020a8014(void *);
void func_020c379c(char *, u32, const char *, ...);
extern const char data_020e5234[];
extern const char data_020e524c[];
extern const char data_020ff5b8[];
extern const char data_020ff5c8[];
extern const char data_020ff5d8[];
extern const char data_020ff6ec[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];

s32 func_020ae208(Scene *self) {
    char name[32];

    switch (self->state) {
        case 0:
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            func_020a8014(self);
            func_02005fdc(data_02100e74, 0);
            func_01ff9880(&self->archive, data_020e524c, data_020e5234);
            func_020847b0(data_02101a58, 6, 0, data_020ff5b8, 0, &self->archive);
            func_020847b0(data_02101a58, 6, 1, data_020ff5c8, 0, &self->archive);
            func_020847b0(data_02101a58, 6, 2, data_020ff5d8, 0, &self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_02084d10(data_02101a58, 6, 1, -1, -1);
            func_02084d10(data_02101a58, 6, 2, -1, -1);
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
            self->timer = 100;
            self->state++;
            break;
        case 1:
            self->scrollB++;
            self->scrollA -= 4;
            self->timer--;
            if (self->timer <= 0) {
                self->state++;
            }
            break;
        case 2:
            self->scrollB++;
            self->scrollA -= 4;
            switch (self->step) {
                case 0:
                    func_020c379c(name, sizeof(name), data_020ff6ec, self->index + 1);
                    func_020847b0(data_02101a58, 7, self->index, name, 0, &self->archive);
                    func_020a7edc(&self->command, 7, self->index, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_020a7f24(&self->command) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->alpha[self->index] += 2;
                    if (self->alpha[self->index] >= 0x1F) {
                        self->alpha[self->index] = 0x1F;
                        if (self->index > 0) {
                            func_02085468(data_02101a58, 7, self->index - 1, 1, 1);
                            func_02084c34(data_02101a58, 7, self->index - 1);
                        }
                        self->index++;
                        if (self->index < 6) {
                            self->step = 0;
                        } else {
                            self->step++;
                        }
                    }
                    break;
                case 3:
                    self->timer++;
                    if (self->timer >= 100) {
                        self->timer = 0;
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            func_02007aa8(data_02100ee8, 0x10);
            func_02007a88(data_02100ee8);
            return 0;
    }
    return 1;
}
