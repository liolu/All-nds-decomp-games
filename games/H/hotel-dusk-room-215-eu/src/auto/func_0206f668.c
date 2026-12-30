#include "m2c.h"

typedef struct {
    u8 unk_00[5];
    u8 step;
} Obj;

void func_0206df10();
s32 func_0206f12c();
void func_0206f378();
void func_020802d4();
s32 func_0206de5c();
extern s32 data_020fa7cc;
extern s32 data_02100d78;

s32 func_0206f668(Obj *self, s32 a, s32 b, void *file) {
    switch (self->step) {
        case 0:
            func_0206df10(self, 10, file);
            if (func_0206f12c(self) == 0) {
                self->step = 3;
            } else {
                self->step++;
            }
            break;
        case 1:
            func_0206df10(self, 11, &data_020fa7cc);
            self->step++;
            break;
        case 2:
            func_0206f378(self, 11, 10, 0, 0, 10, 0x13, 14, 0, 0x18, 0x13);
            func_020802d4(&data_02100d78, 0, 11);
            self->step++;
            break;
        case 3:
            if (func_0206de5c(self, a, b, 10) != 0) {
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
