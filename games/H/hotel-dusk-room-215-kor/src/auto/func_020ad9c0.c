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
void func_02005f20(void *, s32);
void func_020079cc(void *);
void func_020079ec(void *, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s32, s32, s32);
s32 func_02084974(void *, s32, s16, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
s32 func_020a768c(Command *, s16, s16, s16);
s32 func_020a76d4(Command *);
void func_020a77c4(void *);
void func_020c1760(char *, u32, const char *, ...);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020fc4a8[];
extern const char data_020fc4b8[];
extern const char data_020fc4c8[];
extern const char data_020fc5dc[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];

s32 func_020ad9c0(Scene *self) {
    char name[32];

    switch (self->state) {
        case 0:
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e356c, data_020e3554);
            func_02083cbc(data_020fe9bc, 6, 0, data_020fc4a8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 1, data_020fc4b8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 2, data_020fc4c8, 0, &self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
            func_0208421c(data_020fe9bc, 6, 2, -1, -1);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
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
                    func_020c1760(name, sizeof(name), data_020fc5dc, self->index + 1);
                    func_02083cbc(data_020fe9bc, 7, self->index, name, 0, &self->archive);
                    func_020a768c(&self->command, 7, self->index, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_020a76d4(&self->command) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->alpha[self->index] += 2;
                    if (self->alpha[self->index] >= 0x1F) {
                        self->alpha[self->index] = 0x1F;
                        if (self->index > 0) {
                            func_02084974(data_020fe9bc, 7, self->index - 1, 1, 1);
                            func_02084140(data_020fe9bc, 7, self->index - 1);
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
                        func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            func_020079ec(data_020fde48, 0x10);
            func_020079cc(data_020fde48);
            return 0;
    }
    return 1;
}
