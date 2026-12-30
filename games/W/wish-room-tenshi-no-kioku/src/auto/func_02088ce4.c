#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 state;
    s32 unk_08;
} Obj;

typedef struct {
    u8 pad_00[0x60];
    s32 unk_60;
} Loader;

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_01ff9a30();
void func_020836ac();
s32 func_020837c8();
void func_02083984();
void func_02007d1c();
void func_02088c88();
extern char *data_020f9f28;
extern u8 data_02100ed4[];
extern u8 data_020fea78[];
extern Loader data_020fdf08;

void func_02088ce4(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1: {
            u8 *const archive = data_02100ed4;
            s32 file          = func_01ff9930(archive, data_020f9f28);
            s32 offset        = func_01ff99ac(archive, file);
            s32 size          = func_01ff99f0(archive, file);

            func_020836ac(data_020fea78, 9, 1, func_01ff9a30(archive), offset, size, 0, 0);
            self->state  = 2;
            self->unk_04 = 1;
            return;
        }
        case 2:
            if (func_020837c8(data_020fea78, 9, 1) != 0) {
                self->state = 3;
            }
            return;
        case 3:
            if (data_020fdf08.unk_60 != 0) {
                return;
            }
            func_02083984(data_020fea78, 9, 1, &self->unk_08, -1, -1);
            func_02007d1c(&data_020fdf08, self);
            self->state = 4;
            return;
        case 4:
            break;
        case 5:
            if (self->unk_04 > 0) {
                return;
            }
            func_02088c88(self);
            break;
    }
}
