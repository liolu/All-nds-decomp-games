#include "m2c.h"

typedef struct {
    s8 unk_00[0xD0];
    s16 ids[6];
    s8 unk_DC[0x30];
    s16 unk_10C;
    s16 unk_10E;
    s16 unk_110;
} Obj;

void func_0208dd4c(void *, s32, s32);
void func_0208de04(void *, s32, s32);
extern u8 data_021077c0[];

void func_0202635c(Obj *self) {
    s16 i;

    self->unk_10C = 0;
    for (i = 0; i < 6; i++) {
        if (self->ids[i] != -1) {
            func_0208dd4c(data_021077c0, self->ids[i], 0);
            func_0208de04(data_021077c0, self->ids[i], 0);
            func_0208dd4c(data_021077c0, self->ids[i], 1);
            func_0208de04(data_021077c0, self->ids[i], 1);
        }
        self->ids[i] = -1;
    }
    self->unk_110 = 0;
}
