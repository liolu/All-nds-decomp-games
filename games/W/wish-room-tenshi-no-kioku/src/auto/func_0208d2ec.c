#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
} Obj;

void func_020840a4();
void func_020838fc();
void func_0208b5e4();
void func_0208ed18();
void func_0208ce80();
extern s32 data_020fea78[];

static inline void Release(s16 id, s16 count) {
    s16 i;
    for (i = 0; i < count; i++) {
        func_020840a4(data_020fea78, id, i, 1, 1);
    }
    func_020838fc(data_020fea78, id);
}
void func_0208d2ec(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    count = self->count;
    id    = self->id;
    for (i = 0; i < count; i++) {
        func_020840a4(data_020fea78, id, i, 1, 1);
    }
    func_020838fc(data_020fea78, id);
    func_0208b5e4(self->unk_64);
    func_0208ed18(self->unk_84);
    func_0208ce80(self);
}
