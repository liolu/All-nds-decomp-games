#include "m2c.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64[8];
    s32 unk_84[9];
    s16 id;
    s16 count;
    u8 unk_AC[0x800];
    u8 unk_8AC;
} Obj;

void func_02084974();
void func_02084140();
void func_0208cd80();
void func_020905e4();
extern s32 data_020fe9bc[];

void func_0208ef58(Obj *self) {
    s16 id;
    s16 count;
    s16 i;

    if (self->unk_8AC == 0) {
        return;
    }
    id = self->id;
    if (id >= 0) {
        count = self->count;
        for (i = 0; i < count; i++) {
            func_02084974(data_020fe9bc, id, i, 1, 1);
            func_02084140(data_020fe9bc, id, i);
        }
    }
    func_0208cd80(self->unk_64);
    func_020905e4(self->unk_84);
    self->unk_8AC = 0;
}
