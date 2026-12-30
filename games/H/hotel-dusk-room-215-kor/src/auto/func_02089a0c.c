#include "m2c.h"

typedef struct {
    u8 data[0x18];
} Item;

typedef struct {
    Item *items;
    u8 pad_04[0xA0];
    u16 count;
} Obj;

s32 func_02053c9c();
void func_020849f0();
void func_0208dfc8();
extern u8 data_020fe9bc[];

void func_02089a0c(Obj *self, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s32 arg5, s32 arg6, s16 arg7) {
    s16 index = func_02053c9c(arg5) / 2;

    if (index <= 0) {
        index = 0;
    }
    if (index > self->count - 1) {
        index = self->count - 1;
    }
    func_020849f0(data_020fe9bc, arg1, arg2, 0, 0, -1);
    func_0208dfc8(&self->items[index], arg3, arg4, 0x1F, arg7);
}
