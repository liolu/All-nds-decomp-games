/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u32 pad0 : 3;
    u32 stop : 1;
    u32 pad1 : 2;
    u32 pause : 1;
} Flags28;

typedef struct {
    u32 pad0 : 4;
    u32 vertical : 1;
} Flags2C;

typedef struct {
    s32 x;
    s32 y;
    s32 h;
} Metric;

typedef struct {
    u8 pad0[0x1C];
    s16 *text;
    s32 f20;
    s32 f24;
    Flags28 f28;
    Flags2C f2c;
    u8 pad30[0x40 - 0x30];
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4c;
    s32 f50;
    s32 f54;
    u8 pad58[0x1F4 - 0x58];
    Metric metric;
    u8 pad200[0x228 - 0x200];
    s32 x;
    s32 y;
    u8 pad230[0x244 - 0x230];
    s32 pos;
    s32 color;
} Obj;

s32 func_0203716c(Obj *, s16 *);
s32 func_02038b30(Obj *, s16 *, s32, Metric *);
s32 func_02037a00(Obj *, s32, Metric *);
void func_02037fa0(Obj *, s32, s32, s32, s32, s32);
void func_020382d0(Obj *, s32, s32, s32, s32, s32);
void func_020385e4(Obj *, s32, s32, s32, s32, s32);

static inline void DrawChar(Obj *self, s32 c, s32 i) {
    if (!self->f2c.vertical) {
        if (self->f24 != 0) {
            func_02037fa0(self, self->f20, self->color, c, self->x, self->y);
        } else {
            func_020382d0(self, self->f20, self->color, c, self->x, self->y);
        }
    } else {
        func_020385e4(self, self->f20, self->color, c, self->x, self->y);
    }
    self->x += func_02037a00(self, self->text[i], &self->metric);
}

void func_02039fd4(Obj *self, s32 mode) {
    s32 start = self->pos;
    s32 n;
    s32 end;
    s32 i;

    if (mode == 0) {
        self->color = -0x22;
    }
    n = func_0203716c(self, self->text);
    for (i = self->pos; i < n; i++) {
        if (mode == 1) {
            s32 c = self->text[i];
            switch (c) {
            case -10:
                self->f54 = self->f44;
                break;
            case -11:
                self->f54 = self->f48;
                break;
            case -14:
                self->f54 = self->f4c;
                break;
            case -19:
            case -18:
            case -17:
            case -16:
            case -15:
            case -13:
                self->f54 = self->f50;
                break;
            case -35:
                self->f54 = self->f40;
                break;
            case -1:
                self->x = func_02038b30(self, self->text, self->pos + 1, &self->metric);
                self->y += self->metric.h;
                break;
            case -2:
                self->f28.pause = 1;
                break;
            case -3:
                self->f28.stop = 1;
                break;
            case -9:
            case -8:
            case -7:
            case -6:
            case -5:
            case -4:
                self->color = c;
                break;
            case -12:
                self->x += func_02037a00(self, -12, &self->metric);
                break;
            case -30:
                break;
            default:
                DrawChar(self, c, i);
                break;
            }
            self->pos++;
            if (self->f28.pause || self->f28.stop) {
                break;
            }
        } else {
            s32 c = self->text[i];
            end = 0;
            switch (c) {
            case -10:
                self->f54 = self->f44;
                break;
            case -11:
                self->f54 = self->f48;
                break;
            case -14:
                self->f54 = self->f4c;
                break;
            case -19:
            case -18:
            case -17:
            case -16:
            case -15:
            case -13:
                self->f54 = self->f50;
                break;
            case -35:
                self->f54 = self->f40;
                break;
            case -1:
                self->x = func_02038b30(self, self->text, self->pos + 1, &self->metric);
                self->y += self->metric.h;
                break;
            case -3:
            case -2:
                end = 1;
                break;
            case -12:
                self->x += func_02037a00(self, -12, &self->metric);
                break;
            case -30:
            case -9:
            case -8:
            case -7:
            case -6:
            case -5:
            case -4:
                break;
            default:
                DrawChar(self, c, i);
                break;
            }
            self->pos++;
            if (end == 1) {
                break;
            }
        }
    }
    if (mode != 0) {
        return;
    }
    self->pos = start;
    self->x = func_02038b30(self, self->text, start, &self->metric);
    self->y = 0;
    self->color = -4;
}

}
