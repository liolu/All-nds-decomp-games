#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
} Obj;

void func_02085468();
void func_02084cc0();
void func_0208cd2c();
void func_02090590();
void func_0208e5c8();
extern s32 data_02101a58[];

static inline void Release(s16 id, s16 count) {
    s16 i;
    for (i = 0; i < count; i++) {
        func_02085468(data_02101a58, id, i, 1, 1);
    }
    func_02084cc0(data_02101a58, id);
}
void func_0208ea34(Obj *self) {
    s32 id;
    s16 count;
    s16 i;

    count = self->count;
    id    = self->id;
    for (i = 0; i < count; i++) {
        func_02085468(data_02101a58, id, i, 1, 1);
    }
    func_02084cc0(data_02101a58, id);
    func_0208cd2c(self->unk_64);
    func_02090590(self->unk_84);
    func_0208e5c8(self);
}
