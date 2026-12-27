#include "m2c.h"

typedef struct {
    u8 unk_00[0xA8];
    s16 id;
    s16 count;
} Obj;

void func_02083c54();
extern s32 data_020fe578[];

void func_0208d3d0(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    id = self->id;
    if (id < 0) {
        return;
    }
    count = self->count;
    for (i = 0; i < count; i++) {
        func_02083c54(data_020fe578, id, i, 1, 1);
    }
}
