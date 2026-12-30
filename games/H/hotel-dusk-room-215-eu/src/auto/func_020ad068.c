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
void func_02005fdc(void *, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082d64(void *, s32);
s32 func_020844a4(void *, u8);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084d10(void *, s32, s32, s32, s32);
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a888(Camera *, f32, f32);
void func_020a8014(void *);
extern const char data_020e5234[];
extern const char data_020e524c[];
extern const char data_020ff6a8[];
extern const char data_020ff6b8[];
extern const char data_020ff6c4[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];

s32 func_020ad068(Scene *self) {
    switch (self->state) {
        case 0:
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            func_020a8014(self);
            func_02005fdc(data_02100e74, 0);
            func_01ff9880(&self->archive, data_020e524c, data_020e5234);
            func_020847b0(data_02101a58, 6, 0, data_020ff6a8, 0, &self->archive);
            func_020847b0(data_02101a58, 7, 1, data_020ff6b8, 0, &self->archive);
            func_020847b0(data_02101a58, 7, 2, data_020ff6c4, 0, &self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_02084d10(data_02101a58, 7, 1, -1, -1);
            func_02084d10(data_02101a58, 7, 2, -1, -1);
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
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
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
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
            if (func_020844a4(data_0210f110, 0) == -16 && func_02082d64(data_0210f110, 0) != 0) {
                self->state++;
                self->timer = 0;
                return 0;
            }
            break;
    }
    return 1;
}
