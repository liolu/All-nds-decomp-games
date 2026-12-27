#include "m2c.h"
typedef struct {
    u8 pad0[0x1df8];
    s32 f1df8;
    s32 sel;
    u8 pad1[0x1e0];
    u16 count;
    u8 pad2[0x62e];
    u16 scroll;
    u8 pad3[0x5ea];
    u16 state;
} S;
extern u8 data_021cfa20;
extern u16 data_021cfa26;
extern u16 data_021cfa28;
extern u16 data_021cfa2a;
extern u16 data_021cfa2c;
void func_0200f034(S *, s32);
void func_0200f2ac(S *);
void func_0200f38c(S *);
void func_0200f138(S *, s32);
void func_02026204(u8 *, s32);
void func_020af574(s32, s32, s32);
s32 func_0200e684(S *self) {
    u16 sc  = self->scroll;
    s32 top = sc >> 4;
    if (data_021cfa20 & 8) {
        s32 ty = data_021cfa2c >> 3;
        if (ty >= 4 && ty < 0x1c) {
            u32 row = ((data_021cfa28 >> 3) - 5) >> 1;
            if (row < 9 && row < self->count) {
                func_0200f138(self, top + row);
                func_020af574(6, 0, 0);
                self->state++;
                self->f1df8 = 0;
                self->state = 4;
                return 1;
            }
        }
    } else if ((data_021cfa26 | data_021cfa2a) & 0x40) {
        if (self->sel == -1) {
            func_0200f034(self, top);
        } else if (self->sel > 0) {
            if (self->sel <= top) {
                func_02026204((u8 *) self + 0x1f4 + 0x2400, sc - 0x10);
                func_0200f2ac(self);
            }
            func_0200f034(self, self->sel - 1);
        }
        return 1;
    } else if ((data_021cfa26 | data_021cfa2a) & 0x80) {
        if (self->sel == -1) {
            func_0200f034(self, top);
        } else if (self->sel < self->count - 1) {
            if (top + 7 < self->sel) {
                func_02026204((u8 *) self + 0x1f4 + 0x2400, sc + 0x10);
                func_0200f38c(self);
            }
            func_0200f034(self, self->sel + 1);
        }
        return 1;
    } else if (data_021cfa26 & 1) {
        if (self->sel != -1) {
            func_0200f138(self, self->sel);
            func_020af574(6, 0, 0);
            self->f1df8 = 0;
            self->state = 4;
            return 1;
        }
    }
    return 0;
}
