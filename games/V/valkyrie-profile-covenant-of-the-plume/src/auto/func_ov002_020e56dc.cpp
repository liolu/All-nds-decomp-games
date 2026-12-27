/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef int BOOL_;
typedef volatile u16 vu16; /* volatile: hardware registers */
typedef volatile u32 vu32; /* volatile: hardware registers */

struct Point {
    u16 x;
    u16 y;
    u16 unk_04;
    u16 unk_06;
};

struct Priority {
    u8 value;
    u8 unk_01[3];
};

struct Sprite {
    u8 unk_00[0x1C];
    u16 hidden;
    u8 unk_1E[0x5C - 0x1E];
    u8 priority;
};

struct Fade {
    u8 unk_00[0x2A];
    u8 doneA;
    u8 unk_2B[0xF];
    u8 doneB;
};

struct Battle {
    u8 unk_00[0x14];
    void *screenA;
    void *screenB;
    void *screenC;
    u8 unk_20[0x44 - 0x20];
    void *menu;
};

struct Work {
    u8 unk_000[0xA54];
    Fade *fade;
    u8 unk_A58[8];
    Battle *battle;
};

struct Gauge {
    u8 unk_000[0x18];
    u32 mode;
    s32 next;
    u8 unk_20[4];
    u16 step;
    u8 unk_26[6];
    u8 unk_2C;
    u8 unk_2D[3];
    s16 width;
    u8 unk_32[0x44 - 0x32];
    u16 tiles[4][0x20];
    u8 unk_144[8];
    s16 scroll;
    u8 unk_14E[6];
    u8 shown[4];
    u8 slot[4];
    Sprite *sprites[4];
    u8 unk_16C[0x188 - 0x16C];
    Sprite *cursor;
    u8 unk_18C[0x9E0 - 0x18C];
    s32 x;
    s32 y;
    u16 unk_9E8;
    u8 unk_9EA;
    u8 layout;
    u8 unk_9EC[0xA5C - 0x9EC];
    u8 unk_A5C;
};

extern "C" {
extern Work data_020bcc00;
extern Battle *data_020bd660;
extern M2C_UNK data_ov002_020f0810;
extern const u8 data_ov002_020f1eb4[4];
extern const Priority data_ov002_020f1ec1[];
extern const Priority data_ov002_020f1ec3[];
extern const Priority data_ov002_020f1ec4[];
extern const Point data_ov002_020f1f3a[];
extern const Point data_ov002_020f1f8a[];

void func_02066b04(Fade *fade, s32 screen, s32 value, s32 frames);
void func_02066b68(Fade *fade, s32 screen, s32 frames);
void func_ov002_020e38ac(void *screen, s32 x, s32 y, s32 width, s32 height, u16 *tiles, s32 arg6, s32 stride);
void func_ov002_020e3950(void *screen, s32 x, s32 y, s32 width, s32 height, u16 cell);
void func_ov002_020e3af0(void *screen, s32 a, s32 b, s32 x, s32 y);
void func_ov002_020e645c(Gauge *self, s32 cell, s32 value, s32 color, u16 *tiles, u8 arg5, u16 fill);
void func_ov002_020e7004(Gauge *self, void *arg1, s32 arg2);
void func_ov002_020e7758(Gauge *self, s32 a, s32 b, s32 c);
void func_ov002_020e8780(void *menu, s32 mode);

static inline void Fade_Out(Fade *fade, s32 value, s32 frames) {
    func_02066b04(fade, 0, value, frames);
    func_02066b04(fade, 1, value, frames);
}

static inline void Fade_In(Fade *fade, s32 frames) {
    func_02066b68(fade, 0, frames);
    func_02066b68(fade, 1, frames);
}

static inline void Gauge_Draw(Gauge *self) {
    s32 i;
    s32 index;

    func_ov002_020e645c(self, 0x2BD, self->width, 0, self->tiles[0], 1, 0x2C1);
    self->tiles[0][0] = 0x2C0;
    for (i = 0; i < 0x20; i++) {
        self->tiles[1][i] = 0;
    }
    for (i = 0; i < 0x20; i++) {
        if (self->tiles[0][i] != 0) {
            self->tiles[1][i] = self->tiles[0][i] + 0x20;
        }
    }
    index = 2;
    switch (self->mode) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 4:
            index += 3;
            break;
    }
    const Point *pos  = data_ov002_020f1f3a + index;
    const Point *size = data_ov002_020f1f8a + index;
    func_ov002_020e38ac(data_020bcc00.battle->screenA, data_ov002_020f1f3a[index].x, pos->y, data_ov002_020f1f8a[index].x,
                        size->y, self->tiles[0], 0, 0x20);
}

static inline Battle *B(s32 p) {
    return *(Battle **) p;
}

/* Opens the command screen, then slides its gauge out; returns 1 at the end. */
s32 func_ov002_020e56dc(Gauge *self) {
    u8 done = 0;
    int i;

    switch (self->step) {
        case 0:
            Fade_Out(data_020bcc00.fade, 0x10, 4);
            func_ov002_020e7004(self, &data_ov002_020f0810, 2);
            self->step = 1;
            break;
        case 1:
            if (data_020bcc00.fade->doneA != 0 && data_020bcc00.fade->doneB != 0) {
                Battle *const *battle = &data_020bd660;
                self->scroll          = 0;
                self->x               = 0;
                self->y               = 4;

                func_ov002_020e3950((*battle)->screenC, 0, 0, 0x20, 0x18, 0xE069);
                *(vu16 *) 0x0400000E = (*(vu16 *) 0x0400000E & ~3) | 2;
                self->layout         = 3;
                *(vu16 *) 0x0400000A = (*(vu16 *) 0x0400000A & ~3) | data_ov002_020f1ec3[self->layout].value;
                *(vu16 *) 0x0400000C = (*(vu16 *) 0x0400000C & ~3) | data_ov002_020f1ec4[self->layout].value;
                if (self->cursor != 0) {
                    self->cursor->priority = data_ov002_020f1ec3[self->layout].value;
                }
                func_ov002_020e3af0((*battle)->screenC, 8, 0x21, self->x, self->y);
                self->unk_9E8 = 0;
                func_ov002_020e3950((*battle)->screenA, 10, 0x16, 0x16, 2, 0);
                func_ov002_020e7758(self, 0, 1, 1);
                func_ov002_020e8780((*battle)->menu, 1);
                self->step = 2;
            }
            break;
        case 2: {
            u8 used[4];
            u8 first;
            int bt;
            s32 x;
            u8 index;
            int y;
            bt = (int) &data_020bd660;
            func_ov002_020e3af0(B(bt)->screenC, 8, 0x21, self->x, self->y);
            self->width          = 0xE0;
            *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | ((data_ov002_020f1ec1[self->layout].value | 8) << 8);
            for (i = 0; i < 4; i++) {
                used[i] = 0;
            }
            for (i = 0; i < 4; i++) {
                if (self->sprites[i] != 0 && self->shown[i] != 0) {
                    self->sprites[i]->priority = 1;
                    self->sprites[i]->hidden   = 0;
                    used[self->slot[i]]        = 1;
                }
            }
            first = 1;
            for (i = 0; i < 4; i++) {
                if (used[i] == 0) {
                    index = data_ov002_020f1eb4[i];
                    for (y = 0; y < data_ov002_020f1f8a[index].y; y++) {
                        for (x = 0; x < data_ov002_020f1f8a[index].x; x++) {
                            self->tiles[y][x] = 0;
                        }
                    }
                    func_ov002_020e38ac(B(bt)->screenB, data_ov002_020f1f3a[index].x, data_ov002_020f1f3a[index].y,
                                        data_ov002_020f1f8a[index].x, data_ov002_020f1f8a[index].y, self->tiles[0], first,
                                        0x20);
                    first = 0;
                }
            }
            func_ov002_020e8780(data_020bd660->menu, 1);
            Fade_In(data_020bcc00.fade, 4);
            self->step = 3;
            break;
        }
        case 3:
            if (data_020bcc00.fade->doneA != 0 && data_020bcc00.fade->doneB != 0) {
                self->unk_2C  = 3;
                self->step    = 4;
                self->unk_A5C = 1;
                Gauge_Draw(self);
            }
            func_ov002_020e8780(data_020bcc00.battle->menu, 1);
            break;
        case 4:
            self->width -= 2;
            if (self->width < 0) {
                self->width   = 0;
                self->unk_9E8 = 0;
                self->next    = 9;
                done          = 1;
            }
            Gauge_Draw(self);
            break;
    }
    return done;
}
}
