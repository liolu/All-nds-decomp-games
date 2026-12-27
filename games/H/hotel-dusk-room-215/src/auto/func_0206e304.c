#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 step;
} Obj;

void func_0206ccf8();
s32 func_0206df14();
void func_0206e128();
void func_0207eac0();
s32 func_0206cc44();
extern s32 data_020f7e90;
extern s32 data_020fd898;

s32 func_0206e304(Obj *self, s32 a, s32 b, void *file) {
    switch (self->step) {
        case 0:
            func_0206ccf8(self, 10, file);
            if (func_0206df14(self) == 0) {
                self->step = 4;
            } else {
                self->step++;
            }
            break;
        case 1:
            func_0206ccf8(self, 11, &data_020f7e90);
            if (func_0206df14(self) == 1) {
                self->step = 3;
            } else {
                self->step++;
            }
            break;
        case 2:
            func_0206e128(self, 11, 10, 0, 0x19, 11, 0x20);
            self->step++;
            break;
        case 3:
            func_0206e128(self, 11, 10, 0x12, 0x11, 0x18, 0x20);
            func_0207eac0(&data_020fd898, 0, 11);
            self->step++;
            break;
        case 4:
            if (func_0206cc44(self, a, b, 10) != 0) {
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
