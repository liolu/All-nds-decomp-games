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
void func_02005f48(void *, s32);
void func_020079f4(void *);
void func_02007a14(void *, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s32, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
s32 func_020a6398(Command *, s16, s16, s16);
s32 func_020a63e0(Command *);
void func_020a64d0(void *);
void func_020c16f8(char *, u32, const char *, ...);
extern const char data_020e253c[];
extern const char data_020e2554[];
extern const char data_020fc1d4[];
extern const char data_020fc1e4[];
extern const char data_020fc1f4[];
extern const char data_020fc308[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];

s32 func_020ac53c(Scene *self) {
    char name[32];

    switch (self->state) {
        case 0:
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_02005f48(data_020fd994, 0);
            func_01ff9880(&self->archive, data_020e2554, data_020e253c);
            func_02082f9c(data_020fe578, 6, 0, data_020fc1d4, 0, &self->archive);
            func_02082f9c(data_020fe578, 6, 1, data_020fc1e4, 0, &self->archive);
            func_02082f9c(data_020fe578, 6, 2, data_020fc1f4, 0, &self->archive);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_020834fc(data_020fe578, 6, 1, -1, -1);
            func_020834fc(data_020fe578, 6, 2, -1, -1);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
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
                    func_020c16f8(name, sizeof(name), data_020fc308, self->index + 1);
                    func_02082f9c(data_020fe578, 7, self->index, name, 0, &self->archive);
                    func_020a6398(&self->command, 7, self->index, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_020a63e0(&self->command) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->alpha[self->index] += 2;
                    if (self->alpha[self->index] >= 0x1F) {
                        self->alpha[self->index] = 0x1F;
                        if (self->index > 0) {
                            func_02083c54(data_020fe578, 7, self->index - 1, 1, 1);
                            func_02083420(data_020fe578, 7, self->index - 1);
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
                        func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 3:
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            func_02007a14(data_020fda08, 0x10);
            func_020079f4(data_020fda08);
            return 0;
    }
    return 1;
}
