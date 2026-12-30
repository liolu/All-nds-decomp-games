#include "m2c.h"

typedef struct {
    u8 unk_000[0x512];
    s16 items[11];
} Obj;

void func_0208abf0();
extern s32 data_02101f88[];

void func_02057e94(Obj *self, s32 index) {
    if (index < 0) {
        int i;

        for (i = 0; i < 7; i++) {
            if (self->items[i] >= 0) {
                func_0208abf0(data_02101f88, (u16) self->items[i], 0);
            }
            self->items[i] = -1;
        }
    } else {
        func_0208abf0(data_02101f88, (u16) self->items[index], 0);
        self->items[index] = -1;
    }
}
