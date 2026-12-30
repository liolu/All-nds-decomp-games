#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    s32 m[4];
} Mtx22;

typedef struct {
    u8 pad_00000[0x168];
    u8 actor[0x1D8];
    s32 result;
    s32 state;
    u8 pad_00348[0x28];
    u8 chars[0x142D4];
    u8 markers[0xEF4];
    void *map;
    u8 pad_1553C[0xC];
    s32 mapMode;
    u8 pad_1554C[0x1A];
    s16 unk_15566;
    u8 pad_15568[2];
    s16 pointCount;
    u8 pad_1556C[0x18];
    Point points[12];
    s16 pointShown[18];
    u8 cursorShown;
    u8 pad_155D9[3];
    s16 cursorSprite;
    s16 cursorTimer;
    s16 cursorFrame;
    s16 cursorBack;
    u8 pad_155E4[0xC0];
    s16 unk_156A4;
} Scene;

void func_0202f224(Scene *);
void func_02036be4();
void func_02036c34();
Vec3 *func_0209f5c0();
s32 func_02036c04(void *, f32);
s32 func_02036c10(void *, f32);
f32 func_0209f5cc(void *);
void func_02090624(void *, s32, s32, f32);
void func_02090768();
Vec3 *func_0202fc10(void *, s16, s32);
void func_020907f0();
void func_020907b4();
u32 func_02009908();
u32 func_02009948();
void *func_0208e438(void *, s16, s32);
void func_0207f3e4();
s32 func_020097c4();
s32 func_0207f2bc();
void func_020bc008();
void func_020bc02c();
void func_0200a8a0();
void func_0202a2cc();
s32 func_02036c1c();
s32 func_02036c28();
void func_020909e4(void *, s16, s32, s32, s32);
extern u8 data_020fdd5a[];
extern u8 data_021077c0[];
extern u8 data_020ff148[];

static inline s32 IsOutside(s32 x, s32 y) {
    s32 outside = 0;

    if (x < -0x10) {
        outside = 1;
    }
    if (x > 0xCF) {
        outside = 1;
    }
    if (y < 0x10) {
        outside = 1;
    }
    if (y > 0xEF) {
        outside = 1;
    }
    return outside;
}

void func_0202ec64(Scene *self) {
    Vec3 pos;
    s32 x;
    s32 y;
    s32 i;

    if (self->unk_15566 != 0) {
        return;
    }
    func_0202f224(self);
    func_02036be4(self->map);
    if (self->mapMode == 1) {
        func_02036c34(self->map);
    }
    pos = *func_0209f5c0(self->actor);
    x   = func_02036c04(self->map, pos.x / 4096.0f);
    y   = func_02036c10(self->map, pos.z / 4096.0f);
    func_02090624(self->markers, x, y, 0.0f - func_0209f5cc(self->actor));
    func_02090768(self->markers);
    for (i = 0; i < 0x12; i++) {
        Vec3 *found = func_0202fc10(self->chars, i, 0);

        if (found != 0) {
            s32 markX = func_02036c04(self->map, found->x / 4096.0f);
            s32 markY = func_02036c10(self->map, found->z / 4096.0f);

            if (IsOutside(markX, markY) == 0) {
                func_020907f0(self->markers, markX, markY, 0);
            }
        }
    }
    func_020907b4(self->markers);
    if (self->result == 1 && self->state == 1) {
        u32 touchX = func_02009908(data_020fdd5a);
        u32 touchY = func_02009948(data_020fdd5a);

        for (i = 0; i < 6; i++) {
            void *sprite = func_0208e438(data_021077c0, i + 0x28, 1);

            if (sprite != 0) {
                func_0207f3e4(sprite, 0);
            }
        }
        if (func_020097c4(data_020fdd5a) != 0) {
            if (touchY > 0x20 && touchY < 0xE0 && self->cursorShown != 0) {
                void *sprite = func_0208e438(data_021077c0, self->cursorSprite, 1);

                if (sprite != 0) {
                    s32 left = touchX - 7;
                    s32 top  = touchY - 7;
                    Mtx22 flipY;
                    Mtx22 flipX;
                    Mtx22 flipBoth;

                    func_0207f2bc(sprite, 1, 0, left, top, 0, 0, 3);
                    func_0207f2bc(sprite, 1, 0, touchX, top, 0, 0, 4);
                    func_0207f2bc(sprite, 1, 0, left, touchY, 0, 0, 5);
                    func_0207f2bc(sprite, 1, 0, touchX, touchY, 0, 0, 6);
                    func_020bc008(&flipY);
                    func_020bc02c(&flipY, 0, 0x1000);
                    func_020bc008(&flipX);
                    func_020bc02c(&flipX, 0, -0x1000);
                    func_020bc008(&flipBoth);
                    func_020bc02c(&flipBoth, -0x1000, 0);
                    func_0200a8a0(data_020ff148, 1, 4, &flipX);
                    func_0200a8a0(data_020ff148, 1, 5, &flipY);
                    func_0200a8a0(data_020ff148, 1, 6, &flipBoth);
                }
            } else if (touchY > 0x20 && touchY < 0xE0 && self->cursorShown == 0) {
                self->cursorShown = 1;
            } else {
                self->cursorShown = 0;
            }
        }
    }
    self->cursorTimer++;
    self->cursorTimer %= 5;
    if (self->cursorTimer == 0) {
        if (self->cursorBack == 0) {
            self->cursorFrame++;
        } else {
            self->cursorFrame--;
        }
        if (self->cursorFrame % 5 == 0) {
            self->cursorBack ^= 1;
            self->unk_156A4 = 0xFF;
        } else if (self->cursorFrame == 0) {
            self->cursorBack ^= 1;
            self->unk_156A4 = 0;
        } else {
            self->unk_156A4 = 0;
        }
        self->cursorSprite = self->cursorFrame + 0x28;
    }
    func_0202a2cc(self);
    for (i = self->pointCount - 1; i >= 0; i--) {
        s32 pointX  = func_02036c1c(self->map, self->points[i].x);
        s32 pointY  = func_02036c28(self->map, self->points[i].y);
        s32 outside = 0;

        if (pointX < -0x10) {
            outside = 1;
        }
        if (pointX > 0xCF) {
            outside = 1;
        }
        if (pointY < 0) {
            outside = 1;
        }
        if (pointY > 0xFF) {
            outside = 1;
        }
        if (self->pointShown[i] == 0) {
            outside = 1;
        }
        if (outside == 0) {
            func_020909e4(self->markers, i, pointX, pointY, 1);
        } else {
            func_020909e4(self->markers, i, pointX, pointY, 0);
        }
    }
}
