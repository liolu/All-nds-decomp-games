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

s32 func_02009870(void *);
s32 func_020099b4(void *);
s32 func_020099f4(void *);
void func_0200a0f4(void *, s32, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02027cbc(void *, s32);
void func_02027f04(void *, s32);
void func_02065cb4(Obj *);
void func_02065cd0(Obj *);
s32 func_02082d64(void *, s32);
void func_ov016_022029d8(Obj *, s32);
extern u8 data_02100d3a[];
extern u8 data_ov016_02202ed8[];
extern u8 data_02101140[];
extern u8 data_0210f110[];
extern u8 data_02100d20[];
extern u8 data_ov016_02202ef0[];

void func_0209bc04(const void *, ...);
s32 func_020095e8(void *, s32);
s32 func_ov016_02202ba8(Obj *);

s32 func_ov016_02202238(Obj *self) {
    if (func_020095e8(data_02100d20, 4) != 0) {
        s16 i;

        for (i = 0; i < self->strokeCount; i++) {
            func_0209bc04(data_ov016_02202ed8, self->startX[i], self->startY[i]);
            func_0209bc04(data_ov016_02202ef0, self->endX[i], self->endY[i]);
        }
    }
    switch (self->step) {
        case 0:
            if (func_02009870(data_02100d3a) != 0) {
                s16 x = func_020099b4(data_02100d3a);
                s16 y = func_020099f4(data_02100d3a);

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
            if (func_02009870(data_02100d3a) != 0) {
                s16 x = func_020099b4(data_02100d3a);
                s16 y = func_020099f4(data_02100d3a);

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
                                func_0200a0f4(data_02101140, 0, 0x23);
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
                    func_0200a0f4(data_02101140, 0, 0x23);
                }
                self->phase = 0;
                self->x0 = self->x1 = 0;
                self->y0 = self->y1 = 0;
            }
            if (self->strokeCount >= 15) {
                func_02027f04(self->ctx, 1);
                func_02065cd0(self);
                func_02027530(self->ctx, -1);
                self->step   = 0;
                self->result = -1;
                return 1;
            }
            if ((self->unk_524 & 0x3F) == 0x3F && self->unk_516 >= 10) {
                if (func_ov016_02202ba8(self) != 0) {
                    func_02027f04(self->ctx, 1);
                    func_02065cd0(self);
                    func_02027530(self->ctx, -1);
                    self->step   = 0;
                    self->result = -1;
                    return 1;
                }
                self->step++;
            }
            break;
        case 1:
            func_ov016_022029d8(self, 2);
            func_02027c34(self->ctx, 60);
            func_02027530(self->ctx, -1);
            self->step++;
            break;
        case 2:
            self->timer++;
            if (self->timer > 0) {
                self->timer = 0;
                self->step++;
                func_02065cb4(self);
                func_02027f04(self->ctx, 0);
            }
            break;
        case 3:
            self->timer++;
            if (self->timer > 120) {
                self->timer = 0;
                func_02027cbc(self->ctx, 60);
                self->step++;
            }
            break;
        case 4:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->step   = 0;
                self->result = 1;
                return 1;
            }
            break;
    }
    return 0;
}
