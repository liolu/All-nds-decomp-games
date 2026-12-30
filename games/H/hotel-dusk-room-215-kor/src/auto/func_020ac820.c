#include "m2c.h"

typedef struct {
    u8 pad_00[0x18C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 unk_2A4;
    s16 unk_2A6;
    s16 unk_2A8;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f20(void *, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
s32 func_020839b0(void *, u8);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208421c(void *, s32, s32, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
void func_020a77c4(void *);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020fc598[];
extern const char data_020fc5a8[];
extern const char data_020fc5b4[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];

s32 func_020ac820(Scene *self) {
    switch (self->state) {
        case 0:
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e356c, data_020e3554);
            func_02083cbc(data_020fe9bc, 6, 0, data_020fc598, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 1, data_020fc5a8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 2, data_020fc5b4, 0, &self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_0208421c(data_020fe9bc, 7, 1, -1, -1);
            func_0208421c(data_020fe9bc, 7, 2, -1, -1);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
            self->unk_2A4 = 0x1F;
            self->unk_2A8 = 0;
            self->unk_2A6 = 0;
            self->timer   = 0;
            self->state++;
            break;
        case 1:
            self->timer++;
            if ((self->timer & 7) == 0) {
                self->unk_2A8++;
            }
            if (self->unk_2A8 >= 32) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer % 10 == 0) {
                self->unk_2A8++;
            }
            if (self->timer % 30 == 0) {
                self->unk_2A6++;
            }
            if (func_020839b0(data_0210c074, 0) == -16 && func_02082270(data_0210c074, 0) != 0) {
                self->state++;
                self->timer = 0;
                return 0;
            }
            break;
    }
    return 1;
}
