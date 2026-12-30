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

void func_020840a4();
void func_02083870();
void func_0208b5e4();
void func_0208ed18();
extern s32 data_020fea78[];

void func_0208d7bc(Obj *self) {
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
            func_020840a4(data_020fea78, id, i, 1, 1);
            func_02083870(data_020fea78, id, i);
        }
    }
    func_0208b5e4(self->unk_64);
    func_0208ed18(self->unk_84);
    self->unk_8AC = 0;
}
