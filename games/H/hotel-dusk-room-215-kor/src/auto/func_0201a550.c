#include "m2c.h"

typedef struct {
    s32 v[2][2];
} Table;

typedef struct {
    s8 unk_00[8];
    s16 unk_08;
} Obj;

void func_0208ad44();
void func_0208aa88(void *, s32, s32, s16, s32);
extern Table data_020e035c;
extern u8 data_02101f88[];

void func_0201a550(Obj *self) {
    Table t = data_020e035c;
    s32 i;
    s32 y;

    func_0208ad44(data_02101f88, 0);
    for (i = 0, y = 16; i < 2; i++, y += 16) {
        func_0208aa88(data_02101f88, 0, 0x20, y, t.v[self->unk_08][i]);
    }
}
