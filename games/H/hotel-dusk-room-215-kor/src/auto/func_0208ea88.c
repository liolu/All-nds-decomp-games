#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
} Obj;

void func_02084974();
void func_020841cc();
void func_0208cd80();
void func_020905e4();
void func_0208e61c();
extern s32 data_020fe9bc[];

static inline void Release(s16 id, s16 count) {
    s16 i;
    for (i = 0; i < count; i++) {
        func_02084974(data_020fe9bc, id, i, 1, 1);
    }
    func_020841cc(data_020fe9bc, id);
}
void func_0208ea88(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    count = self->count;
    id    = self->id;
    for (i = 0; i < count; i++) {
        func_02084974(data_020fe9bc, id, i, 1, 1);
    }
    func_020841cc(data_020fe9bc, id);
    func_0208cd80(self->unk_64);
    func_020905e4(self->unk_84);
    func_0208e61c(self);
}
