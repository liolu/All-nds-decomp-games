#include "m2c.h"

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00[8];
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    u8 pad_0E[0xA];
    s32 result;
    s32 state;
    s16 unk_20;
    u8 pad_22[2];
    s32 unk_24;
    u8 pad_28[4];
    s8 unk_2C;
    u8 pad_2D[3];
    s16 unk_30;
    s16 unk_32;
    s16 unk_34;
    u8 pad_36[0xE];
    s16 unk_44;
    u8 pad_46[2];
    s32 unk_48;
    f32 unk_4C;
    u8 pad_50[0x7C];
    void *model;
    u8 *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
    u8 pad_100[4];
    s16 unk_104;
    u8 pad_106[0xA];
    u8 unk_110[8];
    f32 unk_118;
    u8 unk_11C;
    u8 pad_11D[0x2CF];
    s16 unk_3EC;
    u8 pad_3EE[8];
    u8 unk_3F6[0x52];
    u8 unk_448[0xAC];
    u8 unk_4F4;
    f32 unk_4F8;
} Chapter;

typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} Rect;

s32 func_020097f0();
s32 func_0200985c();
s32 func_02009920();
s32 func_0202d8b8();
f32 func_02038990(void *);
void func_02038998(void *, f32);
void func_0209b9a8();
void func_0209b130();
s32 func_0200953c();
extern u8 data_020fd85a[];
extern u8 data_020fd8fc[];
extern u8 data_020fd840[];

static inline f32 Clamp(f32 v) {
    if (v < 0.0f) {
        v = 0.0f;
    }
    if (v > 1.0f) {
        v = 1.0f;
    }
    return v;
}

s32 func_02032d54(Chapter *self) {
    s32 ret = 1;
    f32 rate;
    s32 height = 0x40;
    s32 offset = 0x18;

    if (self->unk_11C != 0) {
        Rect rect;

        rect.x0 = 0xDF;
        rect.y0 = 0;
        rect.x1 = 0xFF;
        rect.y1 = 0xC0;
        if (func_020097f0(data_020fd85a, &rect) != 0) {
            s32 diff = func_02009920(data_020fd85a) - self->unk_48;

            if (func_0202d8b8(diff) > 0) {
                rate = Clamp(self->unk_4C + (f32) diff / (f32) height);
                func_02038998((u8 *) self->model + 0x348, rate);
                self->unk_118 = rate;
                func_0209b9a8(self->unk_110);
            }
            ret = 0;
        } else {
            self->unk_11C = 0;
        }
    } else {
        Rect rect;
        s32 y;

        rate    = func_02038990((u8 *) self->model + 0x348);
        y       = (s32) ((f32) offset + (0.5f + (f32) height * rate) - 16.0f);
        rect.x0 = 0xE3;
        rect.y0 = y + 0x5E;
        rect.x1 = 0xFF;
        rect.y1 = y + 0x72;
        if (func_0200985c(data_020fd85a, &rect) != 0) {
            self->unk_11C = 1;
            self->unk_48  = func_02009920(data_020fd85a);
            self->unk_4C  = rate;
            rate          = Clamp((f32) (func_02009920(data_020fd85a) - 0x70) / (f32) height);
            func_02038998((u8 *) self->model + 0x348, rate);
            self->unk_118 = rate;
            func_0209b9a8(self->unk_110);
            self->unk_4C = rate;
            ret          = 0;
            func_0209b130(data_020fd8fc);
        }
    }
    if (ret != 0) {
        f32 old = func_02038990((u8 *) self->model + 0x348);
        f32 now = old;

        if (func_0200953c(data_020fd840, 0) != 0) {
            now = old - 0.025f;
        } else if (func_0200953c(data_020fd840, 1) != 0) {
            now += 0.025f;
        }
        now = Clamp(now);
        if (now != old) {
            func_02038998((u8 *) self->model + 0x348, now);
            func_0209b9a8(self->unk_110);
            ret = 0;
        }
    }
    return ret;
}
