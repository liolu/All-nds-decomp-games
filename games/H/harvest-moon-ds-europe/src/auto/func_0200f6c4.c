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
extern u8 data_021c0e94;
extern u16 data_021c0e9a;
extern u16 data_021c0e9c;
extern u16 data_021c0e9e;
extern u16 data_021c0ea0;
void func_0201015c(S *, s32);
void func_020103d4(S *);
void func_020104b4(S *);
void func_02010260(S *, s32);
void func_0202ee10(u8 *, s32);
void func_020bca4c(s32, s32, s32);
s32 func_0200f6c4(S *self) {
    u16 sc  = self->scroll;
    s32 top = sc >> 4;
    if (data_021c0e94 & 8) {
        s32 ty = data_021c0ea0 >> 3;
        if (ty >= 4 && ty < 0x1c) {
            u32 row = ((data_021c0e9c >> 3) - 5) >> 1;
            if (row < 9 && row < self->count) {
                func_02010260(self, top + row);
                func_020bca4c(6, 0, 0);
                self->state++;
                self->f1df8 = 0;
                self->state = 4;
                return 1;
            }
        }
    } else if ((data_021c0e9a | data_021c0e9e) & 0x40) {
        if (self->sel == -1) {
            func_0201015c(self, top);
        } else if (self->sel > 0) {
            if (self->sel <= top) {
                func_0202ee10((u8 *) self + 0x1f4 + 0x2400, sc - 0x10);
                func_020103d4(self);
            }
            func_0201015c(self, self->sel - 1);
        }
        return 1;
    } else if ((data_021c0e9a | data_021c0e9e) & 0x80) {
        if (self->sel == -1) {
            func_0201015c(self, top);
        } else if (self->sel < self->count - 1) {
            if (top + 7 < self->sel) {
                func_0202ee10((u8 *) self + 0x1f4 + 0x2400, sc + 0x10);
                func_020104b4(self);
            }
            func_0201015c(self, self->sel + 1);
        }
        return 1;
    } else if (data_021c0e9a & 1) {
        if (self->sel != -1) {
            func_02010260(self, self->sel);
            func_020bca4c(6, 0, 0);
            self->f1df8 = 0;
            self->state = 4;
            return 1;
        }
    }
    return 0;
}
