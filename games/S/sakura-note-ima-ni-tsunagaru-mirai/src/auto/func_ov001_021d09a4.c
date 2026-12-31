/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02043618(void *arg0, s32 arg1, u16 arg2, u16 arg3, s32 arg4);
void func_020436b8(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_01ffebd8(s32 arg0);
void func_02044378(void *arg0, s32 arg1);
void func_ov001_021d098c(void *arg0);
extern u8 data_021c0648[];

typedef struct {
    u8 pad00[0x10];
    s32 top;            /* 0x10 */
    s32 bottom;         /* 0x14 */
    s32 unk18;          /* 0x18 */
    s32 y1;             /* 0x1C */
    s32 y2;             /* 0x20 */
    s32 step;           /* 0x24 */
    s32 x;              /* 0x28 */
    s32 count;          /* 0x2C */
    s32 limit;          /* 0x30 */
    s32 timer;          /* 0x34 */
    s32 unk38;          /* 0x38 */
} Obj;

void func_ov001_021d09a4(Obj *self) {
    s32 state;

    self->top = func_02043618(data_021c0648, self->unk18, self->x, self->y1 >> 12, 0xC01A0);
    self->bottom = func_02043618(data_021c0648, self->unk18, self->x, self->y2 >> 12, 0xC01A1);
    self->count = 0;
    self->timer = 0;
    state = 3;
    do {
        switch (state) {
        case 0x5A:
        default:
            if (++self->timer >= 0x140) {
                state = 0;
            }
            break;
        case 3:
            self->y1 -= self->step;
            if (self->y1 <= 0) {
                self->y2 = self->y1 + 0xC0000;
                state = 2;
            }
            break;
        case 2:
            self->y1 -= self->step;
            self->y2 -= self->step;
            if (self->y1 <= -0x40000) {
                state = 1;
            }
            break;
        case 1:
            self->y2 -= self->step;
            if (self->y2 <= -0x40000) {
                state = 0;
            }
            break;
        }
        func_020436b8(data_021c0648, self->top, self->x, self->y1 >> 12);
        func_020436b8(data_021c0648, self->bottom, self->x, self->y2 >> 12);
        if (self->limit != -1) {
            if (++self->count >= self->limit) {
                state = 0x5A;
                self->limit = -1;
            }
        }
        func_01ffebd8(self->unk38);
    } while (state != 0);
    func_02044378(data_021c0648, self->top);
    func_02044378(data_021c0648, self->bottom);
    func_ov001_021d098c(self);
}
