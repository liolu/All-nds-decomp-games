#include "m2c.h"

typedef struct {
    u8 unk_00[0xA8];
    s16 id;
    s16 count;
} Obj;

void func_020840a4();
extern s32 data_020fea78[];

void func_0208d49c(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    id = self->id;
    if (id < 0) {
        return;
    }
    count = self->count;
    for (i = 0; i < count; i++) {
        func_020840a4(data_020fea78, id, i, 1, 1);
    }
}
