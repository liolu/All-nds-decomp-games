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
extern u8 data_021cba94;
extern u16 data_021cba9a;
extern u16 data_021cba9c;
extern u16 data_021cba9e;
extern u16 data_021cbaa0;
void func_0200ff54(S *, s32);
void func_020101cc(S *);
void func_020102ac(S *);
void func_02010058(S *, s32);
void func_0202dfc4(u8 *, s32);
void func_020c7928(s32, s32, s32);
s32 func_0200f4bc(S *self) {
    u16 sc  = self->scroll;
    s32 top = sc >> 4;
    if (data_021cba94 & 8) {
        s32 ty = data_021cbaa0 >> 3;
        if (ty >= 4 && ty < 0x1c) {
            u32 row = ((data_021cba9c >> 3) - 5) >> 1;
            if (row < 9 && row < self->count) {
                func_02010058(self, top + row);
                func_020c7928(6, 0, 0);
                self->state++;
                self->f1df8 = 0;
                self->state = 4;
                return 1;
            }
        }
    } else if ((data_021cba9a | data_021cba9e) & 0x40) {
        if (self->sel == -1) {
            func_0200ff54(self, top);
        } else if (self->sel > 0) {
            if (self->sel <= top) {
                func_0202dfc4((u8 *) self + 0x1f4 + 0x2400, sc - 0x10);
                func_020101cc(self);
            }
            func_0200ff54(self, self->sel - 1);
        }
        return 1;
    } else if ((data_021cba9a | data_021cba9e) & 0x80) {
        if (self->sel == -1) {
            func_0200ff54(self, top);
        } else if (self->sel < self->count - 1) {
            if (top + 7 < self->sel) {
                func_0202dfc4((u8 *) self + 0x1f4 + 0x2400, sc + 0x10);
                func_020102ac(self);
            }
            func_0200ff54(self, self->sel + 1);
        }
        return 1;
    } else if (data_021cba9a & 1) {
        if (self->sel != -1) {
            func_02010058(self, self->sel);
            func_020c7928(6, 0, 0);
            self->f1df8 = 0;
            self->state = 4;
            return 1;
        }
    }
    return 0;
}
