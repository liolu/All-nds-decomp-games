#include "m2c.h"

typedef struct {
    s32 v[2][2];
} Table;

typedef struct {
    s8 unk_00[8];
    s16 unk_08;
} Obj;

void func_0208b83c();
void func_0208b57c(void *, s32, s32, s16, s32);
extern Table data_020e2144;
extern u8 data_02105024[];

void func_0201abc8(Obj *self) {
    Table t = data_020e2144;
    s32 i;
    s32 y;

    func_0208b83c(data_02105024, 0);
    for (i = 0, y = 16; i < 2; i++, y += 16) {
        func_0208b57c(data_02105024, 0, 0x20, y, t.v[self->unk_08][i]);
    }
}
