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
void func_02005fdc(void *, s32);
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
void func_020a8014(Scene *);
extern const char data_020e5204[];
extern const char data_020e521c[];
extern const char data_020ff4a8[];
extern const char data_020ff4b8[];
extern const char data_020ff4c8[];
extern const char data_020ff4d8[];
extern const char data_020ff4e8[];
extern const char data_020ff4f8[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];

s32 func_020a951c(Scene *self) {
    switch (self->state) {
        case 0:
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            func_020a8014(self);
            func_02005fdc(data_02100e74, 0);
            func_01ff9880(&self->archive, data_020e521c, data_020e5204);
            func_020847b0(data_02101a58, 6, 0, data_020ff4a8, 0, &self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_020847b0(data_02101a58, 7, 1, data_020ff4b8, 0, &self->archive);
            func_02084d10(data_02101a58, 7, 1, -1, -1);
            func_020847b0(data_02101a58, 6, 4, data_020ff4c8, 0, &self->archive);
            func_02084d10(data_02101a58, 6, 4, -1, -1);
            func_020847b0(data_02101a58, 7, 2, data_020ff4d8, 0, &self->archive);
            func_020847b0(data_02101a58, 7, 3, data_020ff4e8, 0, &self->archive);
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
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
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            self->scrollA += 0.01f;
            self->scrollC -= 0.006f;
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->alphaA  = 0;
                self->alphaC  = 0;
                self->scrollA = 0.0f;
                self->scrollC = 0.0f;
                func_02085468(data_02101a58, 6, 0, 1, 1);
                func_02084c34(data_02101a58, 6, 0);
                func_02085468(data_02101a58, 7, 1, 1, 1);
                func_02084c34(data_02101a58, 7, 1);
                func_02085468(data_02101a58, 6, 4, 1, 1);
                func_02084c34(data_02101a58, 6, 4);
                func_02005fdc(data_02100e74, 1);
                self->alphaB = 31;
                self->alphaD = 31;
                func_02084d10(data_02101a58, 7, 2, -1, -1);
                func_02084d10(data_02101a58, 7, 3, -1, -1);
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
                self->state++;
            }
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->state++;
            }
            break;
        case 4:
            self->scrollB -= 0.005f;
            if (self->scrollB > 0.0f) {
                break;
            }
            func_02085468(data_02101a58, 8, 0, 1, 1);
            func_02084c34(data_02101a58, 8, 0);
            func_02085468(data_02101a58, 8, 1, 1, 1);
            func_02084c34(data_02101a58, 8, 1);
            func_020847b0(data_02101a58, 8, 0, data_020ff4f8, 0, &self->archive);
            func_020a7edc(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a7f24(&self->command) == 0) {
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
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        case 9:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_02085468(data_02101a58, 8, 0, 1, 1);
                func_02084c34(data_02101a58, 8, 0);
                func_02085468(data_02101a58, 7, 2, 1, 1);
                func_02084c34(data_02101a58, 7, 2);
                func_02085468(data_02101a58, 7, 3, 1, 1);
                func_02084c34(data_02101a58, 7, 3);
                func_01ff98f8(&self->archive);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
