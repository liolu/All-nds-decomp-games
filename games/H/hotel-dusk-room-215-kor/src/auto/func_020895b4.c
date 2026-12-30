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
void func_02083f7c();
s32 func_02084098();
void func_02084254();
void func_02007d0c();
void func_02089558();
extern char *data_020f95f8;
extern u8 data_02100e18[];
extern u8 data_020fe9bc[];
extern Loader data_020fde48;

void func_020895b4(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1: {
            u8 *const archive = data_02100e18;
            s32 file          = func_01ff9930(archive, data_020f95f8);
            s32 offset        = func_01ff99ac(archive, file);
            s32 size          = func_01ff99f0(archive, file);

            func_02083f7c(data_020fe9bc, 9, 1, func_01ff9a30(archive), offset, size, 0, 0);
            self->state  = 2;
            self->unk_04 = 1;
            return;
        }
        case 2:
            if (func_02084098(data_020fe9bc, 9, 1) != 0) {
                self->state = 3;
            }
            return;
        case 3:
            if (data_020fde48.unk_60 != 0) {
                return;
            }
            func_02084254(data_020fe9bc, 9, 1, &self->unk_08, -1, -1);
            func_02007d0c(&data_020fde48, self);
            self->state = 4;
            return;
        case 4:
            break;
        case 5:
            if (self->unk_04 > 0) {
                return;
            }
            func_02089558(self);
            break;
    }
}
