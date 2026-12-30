#include "m2c.h"

typedef struct {
    u8 unk_000;
    u8 unk_001;
    u8 unk_002[0x80];
    s16 current;
    s16 previous;
    s16 unk_086;
    u8 unk_088;
    u8 unk_089[0x7F];
    s32 file[0x46];
    s32 unk_220;
    s32 screen;
    s32 unk_228;
    s32 unk_22C;
    s32 unk_230;
    s32 unk_234;
    u32 timer;
    s32 unk_23C;
    u8 unk_240;
    u8 unk_241;
    u8 unk_242[0x1A];
    f32 scale;
    f32 scaleY;
    u8 unk_264[8];
    s32 unk_26C;
    s32 unk_270;
    s32 unk_274;
    s32 unk_278;
    s32 unk_27C[0x12];
    void *unk_2C4;
    void *unk_2C8;
    void *unk_2CC;
    s32 unk_2D0;
    void *unk_2D4;
    void *unk_2D8;
    s32 unk_2DC;
    s32 unk_2E0;
    u8 unk_2E4;
    u8 unk_2E5;
    u8 unk_2E6[2];
    s32 unk_2E8;
    s32 unk_2EC;
    s32 unk_2F0;
    s32 unk_2F4;
    u8 unk_2F8;
    u8 unk_2F9;
    u8 unk_2FA;
    u8 unk_2FB;
    s32 unk_2FC;
    s32 unk_300;
    s32 unk_304;
    s32 unk_308;
    s32 unk_30C;
    void *unk_310[2];
    void *unk_318;
    s32 unk_31C;
    s32 unk_320;
    s32 unk_324;
    s32 unk_328;
    u8 unk_32C[0xC];
    s32 unk_338;
    s16 unk_33C;
} Movie;

void func_02005064(void *ptr);
s32 func_02052f58(s32 *reader);
s32 func_02052f60(s32 *reader, s32 index);
s32 func_02053644(s32 *reader, s32 index);
s32 func_020537b0(s32 *reader, s32 index);
s32 func_02053e94(s32 *reader, s32 index);
void func_02093778(Movie *self, s32 page, s32 width, s32 mode, s16 value, s16 scale, s32 on);
extern s16 data_020e4b6c[][2];

void func_02093410(Movie *self, s32 id) {
    if (self->unk_320 != 0) {
        self->unk_324++;
        self->unk_328++;
        self->unk_320 = 0;
        if (self->unk_31C != 0) {
            self->unk_31C = 0;
            if (self->unk_310[1] != 0) {
                func_02005064(self->unk_310[1]);
                self->unk_310[1] = 0;
            }
            self->unk_310[1] = self->unk_310[0];
            self->unk_310[0] = self->unk_318;
            self->unk_318    = 0;
            self->unk_328    = self->unk_324;
            self->unk_324    = 0;
        }
    }
    if (self->unk_2F8 == 0 || self->unk_220 == 0 || self->unk_2F9 == 0) {
        return;
    }
    if (self->unk_228 == 10) {
        u32 timer = self->timer;
        s32 width = 1.5f * timer * self->scale;
        s32 rest;

        if (width > 30) {
            width = 30;
        }
        rest = (30 - timer) * self->scale;
        if (self->previous == id && rest != 0) {
            func_02093778(self, 1 - self->unk_2DC, rest, 6, data_020e4b6c[self->previous][0], 0x1000, 1);
        }
        if (self->current == id && width != 0) {
            func_02093778(self, self->unk_2DC, width, 7, data_020e4b6c[self->current][1], 0x1000, 0);
        }
    } else {
        s16 size = 0.5f + 31.0f * self->scale;

        if (self->current == id && size != 0 && func_02052f58(&self->unk_304) != 12) {
            func_02093778(self, self->unk_2DC, size, 6, data_020e4b6c[self->current][1], 0x1000, 0);
        }
        if (func_02052f58(&self->unk_304) == 1) {
            s32 scale = func_02052f60(&self->unk_304, 0);
            s16 part  = self->scale * func_02053644(&self->unk_304, 0);

            if (part < 1) {
                return;
            }
            if (self->current == id) {
                func_02093778(self, self->unk_2DC, part, 7, data_020e4b6c[self->current][0], scale, 0);
            }
        } else if (func_02052f58(&self->unk_304) == 12) {
            s32 scale = func_020537b0(&self->unk_304, 0);
            s16 part  = self->scale * func_02053e94(&self->unk_304, 0);

            if (part < 1) {
                return;
            }
            if (self->current == id) {
                func_02093778(self, self->unk_2DC, part, 7, data_020e4b6c[self->current][0], scale, 0);
            }
        }
    }
}
