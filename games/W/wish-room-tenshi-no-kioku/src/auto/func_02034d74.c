#include "m2c.h"

typedef struct {
    u8 pad_00[8];
    s16 state;
    s16 unk_0A;
    s16 *flag;
    u8 pad_10[0xC];
    s16 unk_1C;
    s16 unk_1E;
    u8 pad_20[0x34];
    u8 unk_54[4];
} Task;

s32 func_02035004();
void func_0200ae90();
s32 func_0200a048();
void func_02097384();
void func_0209739c();
extern u8 data_020fe160[];
extern u8 data_02104738[];

s32 func_02034d74(Task *self) {
    s32 x;
    s32 y;
    s32 ret = 0;

    switch (self->state) {
        case 0:
            self->unk_0A = 0x62;
            self->state  = 1;
            ret          = 1;
            break;
        case 1:
            if (func_02035004(self->unk_54) != 0) {
                *self->flag = 1;
                x           = 0;
                y           = 0;
                func_0200ae90(self->unk_1C, 0, &x, &y);
                func_0200a048(data_020fe160, (s16) x, (s16) y);
                func_02097384(data_02104738);
                func_0209739c(data_02104738, self->unk_1E);
            }
            ret = 2;
            break;
    }
    return ret;
}
