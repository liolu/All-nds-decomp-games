#include "m2c.h"

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x42C];
    s32 timer;
    u8 pad_43C[0xC];
    s16 trailCount;
    u16 trailIndex;
    s16 trailX[16];
    s16 trailY[16];
    s16 x0;
    s16 x1;
    s16 x2;
    s16 y0;
    s16 y1;
    s16 y2;
    s16 phase;
    s16 strokeCount;
    s16 startX[15];
    s16 startY[15];
    s16 endX[15];
    s16 endY[15];
    s16 unk_514;
    u16 unk_516;
    s16 pad_518[4];
    s16 step;
    s16 result;
    u16 unk_524;
} Obj;

s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026c20(void *, s32);
void func_02026e68(void *, s32);
void func_02064dc4(Obj *);
void func_02064de0(Obj *);
s32 func_02081550(void *, s32);
void func_ov016_021ff390(Obj *, s32);
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_0210bc08[];

s32 func_ov016_021feccc(Obj *self) {
    switch (self->step) {
        case 0:
            if (func_020097dc(data_020fd85a) != 0) {
                s16 x = func_02009920(data_020fd85a);
                s16 y = func_02009960(data_020fd85a);

                self->trailCount++;
                if (self->trailCount > 16) {
                    self->trailCount = 16;
                }
                self->trailX[self->trailIndex] = x;
                self->trailY[self->trailIndex] = y;
                self->trailIndex++;
                self->trailIndex &= 0xF;
            } else {
                self->trailCount--;
                if (self->trailCount < 0) {
                    self->trailCount = 0;
                }
            }
            if (func_020097dc(data_020fd85a) != 0) {
                s16 x = func_02009920(data_020fd85a);
                s16 y = func_02009960(data_020fd85a);

                switch (self->phase) {
                    case 0:
                        self->phase = 1;
                        self->x0 = self->x1 = x;
                        self->y0 = self->y1 = y;
                        break;
                    case 1:
                        self->phase = 2;
                        self->x1    = x;
                        self->y1    = y;
                        break;
                    case 2: {
                        s16 ax;
                        s16 ay;
                        s16 bx;
                        s16 by;
                        s16 dot;

                        self->x2 = x;
                        self->y2 = y;
                        ax       = self->x1 - self->x0;
                        ay       = self->y1 - self->y0;
                        bx       = self->x2 - self->x1;
                        by       = self->y2 - self->y1;
                        dot      = ax * bx + ay * by;
                        if (dot < 0 && ax * ax * ay * ay >= 0x90) {
                            if (self->strokeCount < 15) {
                                self->startX[self->strokeCount] = self->x0;
                                self->startY[self->strokeCount] = self->y0;
                                self->endX[self->strokeCount]   = self->x1;
                                self->endY[self->strokeCount]   = self->y1;
                                self->x0                        = self->x1;
                                self->y0                        = self->y1;
                                self->x1                        = self->x2;
                                self->y1                        = self->y2;
                                self->strokeCount++;
                                func_0200a060(data_020fdc60, 0, 0x23);
                            }
                        } else {
                            self->x1 = x;
                            self->y1 = y;
                        }
                        break;
                    }
                }
            } else {
                s16 dx = self->x1 - self->x0;
                s16 dy = self->y1 - self->y0;

                if (dx * dx * dy * dy >= 0x90 && self->strokeCount < 15) {
                    self->startX[self->strokeCount] = self->x0;
                    self->startY[self->strokeCount] = self->y0;
                    self->endX[self->strokeCount]   = self->x1;
                    self->endY[self->strokeCount]   = self->y1;
                    self->strokeCount++;
                    func_0200a060(data_020fdc60, 0, 0x23);
                }
                self->phase = 0;
                self->x0 = self->x1 = 0;
                self->y0 = self->y1 = 0;
            }
            if (self->strokeCount >= 15) {
                func_02026e68(self->ctx, 1);
                func_02064de0(self);
                func_020264d8(self->ctx, -1);
                self->step   = 0;
                self->result = -1;
                return 1;
            }
            if ((self->unk_524 & 0x3F) == 0x3F && self->unk_516 >= 10) {
                self->step++;
            }
            break;
        case 1:
            func_ov016_021ff390(self, 2);
            func_02026b98(self->ctx, 60);
            func_020264d8(self->ctx, -1);
            self->step++;
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                self->step++;
                func_02064dc4(self);
                func_02026e68(self->ctx, 0);
            }
            break;
        case 3:
            self->timer++;
            if (self->timer > 120) {
                self->timer = 0;
                func_02026c20(self->ctx, 60);
                self->step++;
            }
            break;
        case 4:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->step   = 0;
                self->result = 1;
                return 1;
            }
            break;
    }
    return 0;
}
