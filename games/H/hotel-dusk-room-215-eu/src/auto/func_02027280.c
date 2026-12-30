#include "m2c.h"

typedef struct {
    s8 unk_00[0xD0];
    s16 ids[6];
    s8 unk_DC[0x30];
    s16 unk_10C;
    s16 unk_10E;
    s16 unk_110;
} Obj;

void func_0208f5c4(void *, s32, s32);
void func_0208f67c(void *, s32, s32);
extern u8 data_0210ac48[];

void func_02027280(Obj *self) {
    s16 i;

    self->unk_10C = 0;
    for (i = 0; i < 6; i++) {
        if (self->ids[i] != -1) {
            func_0208f5c4(data_0210ac48, self->ids[i], 0);
            func_0208f67c(data_0210ac48, self->ids[i], 0);
            func_0208f5c4(data_0210ac48, self->ids[i], 1);
            func_0208f67c(data_0210ac48, self->ids[i], 1);
        }
        self->ids[i] = -1;
    }
    self->unk_110 = 0;
}
