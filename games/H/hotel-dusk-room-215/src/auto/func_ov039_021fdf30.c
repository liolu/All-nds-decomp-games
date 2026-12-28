#include "m2c.h"

typedef enum {
    NO,
    YES
} Bool;

typedef struct {
    u8 x;
    u8 y;
} Point;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2A8];
    s16 prevX;
    s16 prevY;
    s16 x;
    s16 y;
    s16 unk_2BC;
    u8 pad_2BE[4];
    u8 skip;
    u8 unk_2C3;
    s16 strokes;
    u8 pad_2C6[0x6E];
    s32 unk_334;
    u8 pad_338[2];
    u8 dirty;
    u8 down;
    u8 failed;
    u8 pad_33D[0x16F];
    u8 *map;
    u64 tick;
    u16 mask;
    s16 rectCount;
    void *rects;
    Point points[8][0x100];
    s16 counts[8];
    s16 stroke;
} Obj;

s32 func_02009854(void *);
s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_0200a3f0(void *, s32, s32, s32, s32);
void func_0200a2f0(void *, s32, s32, s32);
void func_ov039_021fd9c0(Obj *, s32, s32, s32, s32);
void func_ov039_021fe324(Obj *, Point *, s32);
u64 func_020c2e14(void);
void func_02026e68(void *, s32);
void func_020cde70(void *, s32, u32);
s32 func_0202694c(void *, s32, s32, s32, s32);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];

s32 func_ov039_021fdf30(Obj *self) {
    s16 i;
    u8 *bytes;

    if (self->skip != 0) {
        self->skip = 0;
        return 0;
    }
    if (func_02009854(data_020fd85a) != 0) {
        self->x    = func_02009920(data_020fd85a);
        self->y    = func_02009960(data_020fd85a);
        self->down = 1;
        self->tick = 0;
        func_0200a060(data_020fdc60, 0, 0x22);
    }
    if (self->down != 0 && func_020097dc(data_020fd85a) != 0) {
        s32 dy = self->y - self->prevY;
        s32 dx = self->x - self->prevX;

        if (dx * dx + dy * dy < 10) {
            func_0200a3f0(data_020fdc60, 0, 0, 10, 0x22);
        } else {
            func_0200a3f0(data_020fdc60, 0, 0x7F, 10, 0x22);
        }
        self->prevX = self->x;
        self->prevY = self->y;
        self->x     = func_02009920(data_020fd85a);
        self->y     = func_02009960(data_020fd85a);
        if (self->x != self->points[self->stroke][self->counts[self->stroke] - 1].x ||
            self->y != self->points[self->stroke][self->counts[self->stroke] - 1].y) {
            if (self->counts[self->stroke] < 0x100) {
                self->points[self->stroke][self->counts[self->stroke]].x = self->x;
                self->points[self->stroke][self->counts[self->stroke]].y = self->y;
                self->counts[self->stroke]++;
            }
        }
        self->unk_2BC = 0;
        self->dirty   = 1;
        if (self->map[0xFF - self->y + self->x * 256] != 1) {
            func_ov039_021fd9c0(self, self->prevX, self->prevY, self->x, self->y);
        }
    } else {
        if (self->down != 0) {
            if (self->stroke < 8) {
                self->stroke++;
            }
            self->tick = func_020c2e14();
        }
        self->down = 0;
        func_0200a2f0(data_020fdc60, 0, 5, 0x22);
    }
    if (self->tick != 0 && (u32) ((func_020c2e14() - self->tick) * 64) / 33514 > 10) {
        func_ov039_021fe324(self, self->points[0], self->counts[0]);
        func_02026e68(self->ctx, 1);
        func_020cde70(self->points, 0, 0x800);
        bytes        = (u8 *) self->counts;
        bytes[0]     = 0;
        bytes[1]     = 0;
        bytes[2]     = 0;
        bytes[3]     = 0;
        bytes[4]     = 0;
        bytes[5]     = 0;
        bytes[6]     = 0;
        bytes[7]     = 0;
        self->stroke = 0;
        self->strokes++;
        self->tick  = 0;
        self->dirty = 1;
    }
    if (self->dirty != 0 && func_0202694c(self->ctx, 6, 10, self->unk_334, 0xC000) != 0) {
        self->dirty = 0;
        for (i = 0; i < self->rectCount; i++) {
            if ((self->mask & (1 << i)) == 0) {
                return 0;
            }
        }
        return self->failed != 0 ? NO : YES;
    }
    return 0;
}
