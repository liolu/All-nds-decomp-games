#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u8 step;
} Obj;

typedef struct {
    s16 y1;
    s16 x1;
    s16 bottom1;
    s16 right1;
    s16 y2;
    s16 x2;
    s16 bottom2;
    s16 right2;
} Copy;

s32 func_0206df10();
void func_0206f378();
void func_020802d4();
s32 func_0206de5c();
extern s32 data_02100d78;

s32 func_0206f774(Obj *self, s32 a, s32 b, void *file, void *file2, s32 count, void *copies) {
    Copy *copy = copies;
    s16 i;

    switch (self->step) {
        case 0:
            if (func_0206df10(self, 100, file) != 0) {
                self->step++;
            }
            break;
        case 1:
            if (func_0206df10(self, 101, file2) != 0) {
                self->step++;
            }
            break;
        case 2:
            for (i = 0; i < count; i++) {
                func_0206f378(self, 100, 101, copy->y1, copy->x1, copy->bottom1, copy->right1, copy->y2, copy->x2,
                              copy->bottom2, copy->right2);
                copy++;
            }
            self->step++;
            break;
        case 3:
            if (func_0206de5c(self, a, b, 101) != 0) {
                func_020802d4(&data_02100d78, 0, 100);
                self->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
