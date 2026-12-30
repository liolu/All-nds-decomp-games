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

void func_0202fc64(Scene *);
void func_02037640();
void func_02037640();
Vec3 *func_020a10fc();
s32 func_02037660(void *, f32);
s32 func_0203766c(void *, f32);
f32 func_020a1108(void *);
void func_02091ee8(void *, s32, s32, f32);
void func_0209202c();
Vec3 *func_02030650(void *, s16, s32);
void func_020920b4();
void func_02092078();
u32 func_020099b4();
u32 func_020099f4();
void *func_0208fcb0(void *, s16, s32);
void func_020807a8();
s32 func_02009870();
s32 func_02080680();
void func_020bddc0();
void func_020bdde4();
void func_0200a94c();
void func_0202b254();
s32 func_02037678();
s32 func_02037684();
void func_020922a8(void *, s16, s32, s32, s32);
extern u8 data_02100d3a[];
extern u8 data_0210ac48[];
extern u8 data_02102128[];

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

void func_0202f6bc(Scene *self) {
    Vec3 pos;
    s32 x;
    s32 y;
    s32 i;

    if (self->unk_15566 != 0) {
        return;
    }
    func_0202fc64(self);
    func_02037640(self->map);
    pos = *func_020a10fc(self->actor);
    x   = func_02037660(self->map, pos.x / 4096.0f);
    y   = func_0203766c(self->map, pos.z / 4096.0f);
    func_02091ee8(self->markers, x, y, 0.0f - func_020a1108(self->actor));
    func_0209202c(self->markers);
    for (i = 0; i < 0x12; i++) {
        Vec3 *found = func_02030650(self->chars, i, 0);

        if (found != 0) {
            s32 markX = func_02037660(self->map, found->x / 4096.0f);
            s32 markY = func_0203766c(self->map, found->z / 4096.0f);

            if (IsOutside(markX, markY) == 0) {
                func_020920b4(self->markers, markX, markY, 0);
            }
        }
    }
    func_02092078(self->markers);
    if (self->result == 1 && self->state == 1) {
        u32 touchX = func_020099b4(data_02100d3a);
        u32 touchY = func_020099f4(data_02100d3a);

        for (i = 0; i < 6; i++) {
            void *sprite = func_0208fcb0(data_0210ac48, i + 0x28, 1);

            if (sprite != 0) {
                func_020807a8(sprite, 0);
            }
        }
        if (func_02009870(data_02100d3a) != 0) {
            if (touchY > 0x20 && touchY < 0xE0 && self->cursorShown != 0) {
                void *sprite = func_0208fcb0(data_0210ac48, self->cursorSprite, 1);

                if (sprite != 0) {
                    s32 left = touchX - 7;
                    s32 top  = touchY - 7;
                    Mtx22 flipY;
                    Mtx22 flipX;
                    Mtx22 flipBoth;

                    func_02080680(sprite, 1, 0, left, top, 0, 0, 3);
                    func_02080680(sprite, 1, 0, touchX, top, 0, 0, 4);
                    func_02080680(sprite, 1, 0, left, touchY, 0, 0, 5);
                    func_02080680(sprite, 1, 0, touchX, touchY, 0, 0, 6);
                    func_020bddc0(&flipY);
                    func_020bdde4(&flipY, 0, 0x1000);
                    func_020bddc0(&flipX);
                    func_020bdde4(&flipX, 0, -0x1000);
                    func_020bddc0(&flipBoth);
                    func_020bdde4(&flipBoth, -0x1000, 0);
                    func_0200a94c(data_02102128, 1, 4, &flipX);
                    func_0200a94c(data_02102128, 1, 5, &flipY);
                    func_0200a94c(data_02102128, 1, 6, &flipBoth);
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
    func_0202b254(self);
    for (i = self->pointCount - 1; i >= 0; i--) {
        s32 pointX  = func_02037678(self->map, self->points[i].x);
        s32 pointY  = func_02037684(self->map, self->points[i].y);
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
            func_020922a8(self->markers, i, pointX, pointY, 1);
        } else {
            func_020922a8(self->markers, i, pointX, pointY, 0);
        }
    }
}
