#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_02080d2c();
void func_02080dbc();
s32 func_0206cd34();
s32 func_0206cf4c();
void func_0206d1cc();
void *func_0206df34();
void func_020c2944();
void func_02004f18();
void func_0207ef10();
void func_0206cf38();
extern s32 data_020fdd98;
extern s32 data_0210bc88;

s32 func_0206cf70(Obj *self, s32 a, s32 b, s32 c) {
    u8 id = (a << 4) | b;

    switch (self->state) {
        case 0:
            func_0206d1cc(self, id, c);
            self->state = 2;
            break;
        case 1:
            break;
        case 2:
            if (func_0206cf4c(self) == 0) {
                return 0;
            }
            if (b != 1) {
                func_02080d2c(&data_0210bc88, a, b);
            } else {
                void *buffer = func_0206df34(self, a, b, id);
                func_020c2944(buffer, 0x600);
                func_02080dbc(&data_0210bc88, a, b, buffer, 0x300);
                func_02004f18(buffer);
            }
            self->state++;
        /* fallthrough */
        case 3:
            if (func_0206cd34(self, 1, a, b, -1) != 0) {
                self->state++;
            }
            break;
        case 4:
            break;
        case 5:
            func_0207ef10(&data_020fdd98, 0, id);
            self->state = 0;
            func_0206cf38(self);
            return 1;
    }
    return 0;
}
