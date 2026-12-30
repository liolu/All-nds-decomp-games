#include "m2c.h"

typedef struct {
    u8 unk_000[0x512];
    s16 items[11];
} Obj;

void func_0208b6e8();
extern s32 data_02105024[];

void func_020581f0(Obj *self, s32 index) {
    if (index < 0) {
        int i;

        for (i = 0; i < 7; i++) {
            if (self->items[i] >= 0) {
                func_0208b6e8(data_02105024, (u16) self->items[i], 0);
            }
            self->items[i] = -1;
        }
    } else {
        func_0208b6e8(data_02105024, (u16) self->items[index], 0);
        self->items[index] = -1;
    }
}
