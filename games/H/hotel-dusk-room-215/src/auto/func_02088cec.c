#include "m2c.h"

typedef struct {
    u8 data[0x18];
} Item;

typedef struct {
    Item *items;
    u8 pad_04[0xA0];
    u16 count;
} Obj;

s32 func_02053354();
void func_02083cd0();
void func_0208c760();
extern u8 data_020fe578[];

void func_02088cec(Obj *self, s32 arg1, s32 arg2, s32 arg3, s16 arg4, s32 arg5, s32 arg6, s16 arg7) {
    s16 index = func_02053354(arg5) / 2;

    if (index <= 0) {
        index = 0;
    }
    if (index > self->count - 1) {
        index = self->count - 1;
    }
    func_02083cd0(data_020fe578, arg1, arg2, 0, 0, -1);
    func_0208c760(&self->items[index], arg3, arg4, 0x1F, arg7);
}
