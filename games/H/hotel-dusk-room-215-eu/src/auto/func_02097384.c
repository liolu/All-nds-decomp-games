#include "m2c.h"

typedef struct {
    u8 unk_00[0xE];
    u16 state;
    u8 unk_10[0x28];
    u8 unk_38;
} Obj;

void func_02085468();
void func_02084c34();
extern s32 data_02101a58[];

s32 func_02097384(Obj *self) {
    s32 result = 0;

    if (self->state != 0) {
        if (self->state == 4) {
            func_02085468(data_02101a58, 7, 5, 1, 1);
            func_02084c34(data_02101a58, 7, 5);
            self->unk_38 = 0;
            self->state  = 0;
            result       = 1;
        } else {
            self->unk_38 = 1;
        }
    }
    return result;
}
