#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020808dc();
void func_0208096c();
s32 func_0206c8b8();
s32 func_0206cad0();
void func_0206cd50();
void *func_0206dab8();
void func_020c2658();
void func_02004f30();
void func_0207eac0();
void func_0206cabc();
extern s32 data_020fd898;
extern s32 data_0210bc08;

s32 func_0206caf4(Obj *self, s32 a, s32 b, s32 c) {
    u8 id = (a << 4) | b;

    switch (self->state) {
        case 0:
            func_0206cd50(self, id, c);
            self->state = 2;
            break;
        case 1:
            break;
        case 2:
            if (func_0206cad0(self) == 0) {
                return 0;
            }
            if (b != 1) {
                func_020808dc(&data_0210bc08, a, b);
            } else {
                void *buffer = func_0206dab8(self, a, b, id);
                func_020c2658(buffer, 0x600);
                func_0208096c(&data_0210bc08, a, b, buffer, 0x300);
                func_02004f30(buffer);
            }
            self->state++;
        /* fallthrough */
        case 3:
            if (func_0206c8b8(self, 1, a, b, -1) != 0) {
                self->state++;
            }
            break;
        case 4:
            break;
        case 5:
            func_0207eac0(&data_020fd898, 0, id);
            self->state = 0;
            func_0206cabc(self);
            return 1;
    }
    return 0;
}
