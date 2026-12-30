#include "m2c.h"

typedef struct {
    s32 unk_00[0x57];
} Camera;

typedef struct {
    s32 unk_00[0xC];
} Command;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 alphaA;
    s16 alphaB;
    s16 alphaC;
    s16 alphaD;
    s16 unk_E;
    f32 scrollA;
    f32 scrollB;
    f32 scrollC;
    Camera camera;
    Command command;
    Archive archive;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
s32 func_01ff98f8(Archive *);
void func_02005f20(void *, s32);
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
void func_020a77c4(Scene *);
extern const char data_020e3524[];
extern const char data_020e353c[];
extern const char data_020fc398[];
extern const char data_020fc3a8[];
extern const char data_020fc3b8[];
extern const char data_020fc3c8[];
extern const char data_020fc3d8[];
extern const char data_020fc3e8[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];

s32 func_020a8ccc(Scene *self) {
    switch (self->state) {
        case 0:
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e353c, data_020e3524);
            func_02083cbc(data_020fe9bc, 6, 0, data_020fc398, 0, &self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 1, data_020fc3a8, 0, &self->archive);
            func_0208421c(data_020fe9bc, 7, 1, -1, -1);
            func_02083cbc(data_020fe9bc, 6, 4, data_020fc3b8, 0, &self->archive);
            func_0208421c(data_020fe9bc, 6, 4, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 2, data_020fc3c8, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 3, data_020fc3d8, 0, &self->archive);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
            self->scrollA = -0.5f;
            self->scrollC = 0.0f;
            self->alphaA  = 31;
            self->alphaB  = 0;
            self->alphaC  = 31;
            self->alphaD  = 0;
            self->state++;
            break;
        case 1:
            self->scrollA += 0.005f;
            self->scrollC -= 0.003f;
            if (self->scrollA >= 0.0f) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->scrollA += 0.01f;
            self->scrollC -= 0.006f;
            if (func_02082270(data_0210c074, 0) != 0) {
                self->alphaA  = 0;
                self->alphaC  = 0;
                self->scrollA = 0.0f;
                self->scrollC = 0.0f;
                func_02084974(data_020fe9bc, 6, 0, 1, 1);
                func_02084140(data_020fe9bc, 6, 0);
                func_02084974(data_020fe9bc, 7, 1, 1, 1);
                func_02084140(data_020fe9bc, 7, 1);
                func_02084974(data_020fe9bc, 6, 4, 1, 1);
                func_02084140(data_020fe9bc, 6, 4);
                func_02005f20(data_020fddd4, 1);
                self->alphaB = 31;
                self->alphaD = 31;
                func_0208421c(data_020fe9bc, 7, 2, -1, -1);
                func_0208421c(data_020fe9bc, 7, 3, -1, -1);
                func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->state++;
            }
            break;
        case 4:
            self->scrollB -= 0.005f;
            if (self->scrollB > 0.0f) {
                break;
            }
            func_02084974(data_020fe9bc, 8, 0, 1, 1);
            func_02084140(data_020fe9bc, 8, 0);
            func_02084974(data_020fe9bc, 8, 1, 1, 1);
            func_02084140(data_020fe9bc, 8, 1);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc3e8, 0, &self->archive);
            func_020a768c(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a76d4(&self->command) == 0) {
                break;
            }
            self->state++;
            break;
        case 6:
            self->scrollA = -0.5f;
            self->state++;
            break;
        case 7:
            self->scrollA += 0.005f;
            self->scrollB -= 0.01f;
            self->alphaA++;
            self->alphaB--;
            self->alphaD--;
            if (self->alphaA >= 31) {
                self->unk_E = 0;
                self->state++;
            }
            break;
        case 8:
            self->scrollA += 0.005f;
            if (self->scrollA < 0.0f) {
                break;
            }
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        case 9:
            if (func_02082270(data_0210c074, 0) != 0) {
                func_02084974(data_020fe9bc, 8, 0, 1, 1);
                func_02084140(data_020fe9bc, 8, 0);
                func_02084974(data_020fe9bc, 7, 2, 1, 1);
                func_02084140(data_020fe9bc, 7, 2);
                func_02084974(data_020fe9bc, 7, 3, 1, 1);
                func_02084140(data_020fe9bc, 7, 3);
                func_01ff98f8(&self->archive);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
