#include "m2c.h"

typedef struct {
    s32 v[2][2];
} Table;

typedef struct {
    s8 unk_00[8];
    s16 unk_08;
} Obj;

void func_0208a028();
void func_02089d68(void *, s32, s32, s16, s32);
extern Table data_020df444;
extern u8 data_02101b44[];

void func_02019f54(Obj *self) {
    Table t = data_020df444;
    s32 i;
    s32 y;

    func_0208a028(data_02101b44, 0);
    for (i = 0, y = 16; i < 2; i++, y += 16) {
        func_02089d68(data_02101b44, 0, 0x20, y, t.v[self->unk_08][i]);
    }
}
