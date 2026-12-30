#include "m2c.h"

typedef struct {
    s32 w[4];
} Block16;

typedef struct {
    s32 w[6];
} Block24;

typedef struct {
    s32 v[2];
} Pair;

typedef struct {
    Pair unk_00;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    Pair unk_18;
    Block16 unk_20;
    Block24 unk_30;
} File;

typedef struct {
    s32 unk_00;
    File file;
    s32 unk_4C;
    s32 count;
    s32 unk_54;
    s32 unk_58;
    s32 *unk_5C;
    s32 *unk_60;
    s32 unk_64;
    s32 unk_68;
} Obj;

extern "C" {
void func_020c6fec(File *file, s32 offset, s32 origin);
void func_020c7058(File *file, void *dst, s32 size);
s32 *func_02004ed8(s32 size);

void func_02094088(Obj *self, File *file) {
    self->file   = *file;
    self->unk_68 = 0;
    func_020c6fec(&self->file, self->unk_68, 0);
    func_020c7058(&self->file, &self->unk_4C, 16);
    self->unk_5C = func_02004ed8(self->count * 8);
    self->unk_60 = self->unk_5C + self->count;
    func_020c7058(&self->file, self->unk_5C, self->count * 8);
}
}
