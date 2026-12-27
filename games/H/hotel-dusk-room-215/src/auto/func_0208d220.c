#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
} Obj;

void func_02083c54();
void func_020834ac();
void func_0208b518();
void func_0208ec4c();
void func_0208cdb4();
extern s32 data_020fe578[];

static inline void Release(s16 id, s16 count) {
    s16 i;
    for (i = 0; i < count; i++) {
        func_02083c54(data_020fe578, id, i, 1, 1);
    }
    func_020834ac(data_020fe578, id);
}
void func_0208d220(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    count = self->count;
    id    = self->id;
    for (i = 0; i < count; i++) {
        func_02083c54(data_020fe578, id, i, 1, 1);
    }
    func_020834ac(data_020fe578, id);
    func_0208b518(self->unk_64);
    func_0208ec4c(self->unk_84);
    func_0208cdb4(self);
}
