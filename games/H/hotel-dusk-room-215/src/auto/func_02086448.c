#include "m2c.h"

typedef struct {
    s32 id;
    s16 kind;
    s16 unk_06;
    s16 nextKind;
    f32 time;
    s32 shownFile;
    s32 file;
    s32 state;
    s32 unk_1C;
    f32 alpha;
    s16 scale;
    s16 paused;
    u8 pad_28[0x20];
    void *archives[2];
    u8 pad_50[0x2C];
    void *unk_7C;
    s32 clip[2];
    f32 flash;
    u8 pad_8C[8];
    f32 speed;
    void *sound;
    u8 fading;
    u8 loaded;
    u8 pad_9E[0x2A];
    void *current;
    void *previous;
    void *next;
    s32 unk_D4;
    s32 unk_D8;
    s32 frame;
    s32 previousFrame;
    u8 dark;
    char text[0x40];
    u8 hasText;
    s16 line;
    u8 unk_128;
    s16 slide;
    s16 previousSlide;
} Obj;

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 pad_00[0x14];
    u16 width;
    u16 height;
} Image;

s32 func_02007904();
Image *func_020842ac();
void func_020bc8bc();
void func_020bec20();
s32 func_020522ac();
s32 func_02052998();
s32 func_020522b4();
s32 func_020531e8();
s32 func_02052b04();
s32 func_02053354();
void func_0208699c();
void func_02088cec();
void func_02086818();
void func_02086b74();
void func_02087000();
u32 func_020989c8();
f32 func_0200f08c(f32);
void func_02084988();
extern u8 data_020fda08[];
extern s32 data_020e1c70[];
extern u8 data_020fe578[];
extern u8 data_0211018c[];

static inline void DrawFlash(Obj *self) {
    s16 count = (s32) func_0200f08c(30.0f * self->flash) + 1;

    if (count > 1) {
        if (self->flash < 0.0f) {
            func_02084988(data_020fe578, 1, 1, -0x1000, -0x1000, 0x1000, 0x1000, 0x1050, count, 3, 0, 0x7FFF, 0);
        } else {
            func_02084988(data_020fe578, 1, 0, -0x1000, -0x1000, 0x1000, 0x1000, 0x1050, count, 3, 0, 0x7FFF, 0);
        }
    }
}

void func_02086448(Obj *self) {
    s32 mode = func_02007904(data_020fda08);
    Image *image;

    if (mode < 0) {
        return;
    }
    if (mode > 1) {
        return;
    }
    image = func_020842ac(data_020fe578, (s16) data_020e1c70[self->kind], (s16) self->id);
    if (image != 0) {
        Mtx44 mtx;

        func_020bc8bc(&mtx, self->scale, self->scale, 0x1000);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&mtx);
        if (func_020522ac(self->clip) == 1) {
            s32 depth = func_02052998(self->clip, 0);

            func_0208699c(self, depth, 1, (s16) func_020522b4(self->clip, 0));
        } else if (func_020522ac(self->clip) == 12) {
            s32 depth = func_020531e8(self->clip, 0);

            func_0208699c(self, depth, 1, (s16) func_02052b04(self->clip, 0));
        } else if (func_020522ac(self->clip) == 2) {
            s32 length = func_02053354(self->clip);

            func_02052998(self->clip, 0);
            func_02088cec(self->unk_7C, (s16) data_020e1c70[self->kind], (s16) self->id, (s16) image->width,
                          (s16) image->height, self->clip, length, 5);
        } else if (image->width == 0x80 && image->height == 0x60) {
            func_02086818(self);
        } else if (func_020989c8(data_0211018c) > 10) {
            func_02087000(self, 0x1F);
        } else if (image->width == 0x100 && image->height == 0xC0) {
            func_02086b74(self, 0x1F);
        }
        DrawFlash(self);
        *(volatile u32 *) 0x04000448 = 1;
    } else {
        Mtx44 mtx;

        func_020bc8bc(&mtx, self->scale, self->scale, 0x1000);
        *(volatile u32 *) 0x04000444 = 0;
        func_020bec20(&mtx);
        DrawFlash(self);
        *(volatile u32 *) 0x04000448 = 1;
    }
}
