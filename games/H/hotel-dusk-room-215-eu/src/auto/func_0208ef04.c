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

void func_02085468();
void func_02084c34();
void func_0208cd2c();
void func_02090590();
extern s32 data_02101a58[];

void func_0208ef04(Obj *self) {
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
            func_02085468(data_02101a58, id, i, 1, 1);
            func_02084c34(data_02101a58, id, i);
        }
    }
    func_0208cd2c(self->unk_64);
    func_02090590(self->unk_84);
    self->unk_8AC = 0;
}
