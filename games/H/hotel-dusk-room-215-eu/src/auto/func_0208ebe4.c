#include "m2c.h"

typedef struct {
    u8 unk_00[0xA8];
    s16 id;
    s16 count;
} Obj;

void func_02085468();
extern s32 data_02101a58[];

void func_0208ebe4(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    id = self->id;
    if (id < 0) {
        return;
    }
    count = self->count;
    for (i = 0; i < count; i++) {
        func_02085468(data_02101a58, id, i, 1, 1);
    }
}
