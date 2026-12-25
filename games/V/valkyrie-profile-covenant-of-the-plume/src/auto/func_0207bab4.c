/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[12];
} Item12;

typedef struct {
    u8 unk_00[0x1C];
    Item12 items[8];
    s32 vals[8];
    u8 unk_9C[0x14];
    u8 flags[2];
} Self07;

void func_0207b584(void *p, s32 a, s32 b);
s32 func_0207b878(s32 i);
void func_0205249c(void *d, void *p, s32 n);
extern void *data_020b8b98;

void func_0207bab4(Self07 *arg0, u32 arg1) {
    s32 i;
    Item12 *item;
    Self07 *self;

    self = arg0;
    item = self->items;
    for (i = 0; i <= 7; i++) {
        if (arg1 & (1 << i)) {
            func_0207b584(item, 0x20, 0x18);
            self->vals[i] = func_0207b878(i);
        } else {
            self->vals[i] = 0;
        }
        item++;
    }
    for (i = 0; i < 2; i++) {
        self->flags[i] = 1;
    }
    if (self != 0) {
        self = (Self07 *) ((u8 *) self + 0x18);
    }
    func_0205249c(data_020b8b98, self, 6);
}
