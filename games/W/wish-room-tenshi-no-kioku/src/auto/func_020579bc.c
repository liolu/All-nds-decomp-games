#include "m2c.h"

typedef struct {
    u8 unk_000[0x512];
    s16 items[11];
} Obj;

void func_0208a258();
extern s32 data_02102044[];

void func_020579bc(Obj *self, s32 index) {
    if (index < 0) {
        int i;

        for (i = 0; i < 7; i++) {
            if (self->items[i] >= 0) {
                func_0208a258(data_02102044, (u16) self->items[i], 0);
            }
            self->items[i] = -1;
        }
    } else {
        func_0208a258(data_02102044, (u16) self->items[index], 0);
        self->items[index] = -1;
    }
}
