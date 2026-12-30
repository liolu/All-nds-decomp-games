#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020815fc();
s32 func_0206d750();
void func_0207f7e0();
void func_0206d954();
extern s32 data_020fdcd8;
extern s32 data_0210c074;

s32 func_0206dadc(Obj *self, s32 a, s32 b, s32 id) {
    switch (self->state) {
        case 0:
            func_020815fc(&data_0210c074);
            self->state++;
        /* fallthrough */
        case 1:
            if (func_0206d750(self, 2, a, b, id) != 0) {
                self->state++;
            }
            break;
        case 2:
            break;
        case 3:
            func_0207f7e0(&data_020fdcd8, 0, (s16) id);
            self->state = 0;
            func_0206d954(self);
            return 1;
    }
    return 0;
}
