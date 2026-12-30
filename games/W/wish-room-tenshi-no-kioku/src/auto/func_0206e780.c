#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 step;
} Obj;

void func_0206d174();
s32 func_0206e390();
void func_0206e5a4();
void func_0207ef10();
s32 func_0206d0c0();
extern s32 data_020f8684;
extern s32 data_020fdd98;

s32 func_0206e780(Obj *self, s32 a, s32 b, void *file) {
    switch (self->step) {
        case 0:
            func_0206d174(self, 10, file);
            if (func_0206e390(self) == 0) {
                self->step = 4;
            } else {
                self->step++;
            }
            break;
        case 1:
            func_0206d174(self, 11, &data_020f8684);
            if (func_0206e390(self) == 1) {
                self->step = 3;
            } else {
                self->step++;
            }
            break;
        case 2:
            func_0206e5a4(self, 11, 10, 0, 0x19, 11, 0x20);
            self->step++;
            break;
        case 3:
            func_0206e5a4(self, 11, 10, 0x12, 0x11, 0x18, 0x20);
            func_0207ef10(&data_020fdd98, 0, 11);
            self->step++;
            break;
        case 4:
            if (func_0206d0c0(self, a, b, 10) != 0) {
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
