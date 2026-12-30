#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_02080d2c();
s32 func_0206cd34();
void func_0207ef10();
void func_0206cf38();
extern s32 data_020fdd98;
extern s32 data_0210bc88;

s32 func_0206d0c0(Obj *self, s32 a, s32 b, s32 id) {
    switch (self->state) {
        case 0:
            func_02080d2c(&data_0210bc88);
            self->state++;
        /* fallthrough */
        case 1:
            if (func_0206cd34(self, 2, a, b, id) != 0) {
                self->state++;
            }
            break;
        case 2:
            break;
        case 3:
            func_0207ef10(&data_020fdd98, 0, (s16) id);
            self->state = 0;
            func_0206cf38(self);
            return 1;
    }
    return 0;
}
