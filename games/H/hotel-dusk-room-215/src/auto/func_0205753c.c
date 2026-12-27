#include "m2c.h"

typedef struct {
    u8 unk_000[0x512];
    s16 items[11];
} Obj;

void func_02089ed4();
extern s32 data_02101b44[];

void func_0205753c(Obj *self, s32 index) {
    if (index < 0) {
        int i;

        for (i = 0; i < 7; i++) {
            if (self->items[i] >= 0) {
                func_02089ed4(data_02101b44, (u16) self->items[i], 0);
            }
            self->items[i] = -1;
        }
    } else {
        func_02089ed4(data_02101b44, (u16) self->items[index], 0);
        self->items[index] = -1;
    }
}
