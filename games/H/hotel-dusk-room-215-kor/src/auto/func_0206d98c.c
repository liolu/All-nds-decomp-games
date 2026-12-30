#include "m2c.h"

typedef struct {
    u8 unk_00[6];
    u8 state;
} Obj;

void func_020815fc();
void func_0208168c();
s32 func_0206d750();
s32 func_0206d968();
void func_0206dbe8();
void *func_0206e950();
void func_020c249c();
void func_02004f08();
void func_0207f7e0();
void func_0206d954();
extern s32 data_020fdcd8;
extern s32 data_0210c074;

s32 func_0206d98c(Obj *self, s32 a, s32 b, s32 c) {
    u8 id = (a << 4) | b;

    switch (self->state) {
        case 0:
            func_0206dbe8(self, id, c);
            self->state = 2;
            break;
        case 1:
            break;
        case 2:
            if (func_0206d968(self) == 0) {
                return 0;
            }
            if (b != 1) {
                func_020815fc(&data_0210c074, a, b);
            } else {
                void *buffer = func_0206e950(self, a, b, id);
                func_020c249c(buffer, 0x600);
                func_0208168c(&data_0210c074, a, b, buffer, 0x300);
                func_02004f08(buffer);
            }
            self->state++;
        /* fallthrough */
        case 3:
            if (func_0206d750(self, 1, a, b, -1) != 0) {
                self->state++;
            }
            break;
        case 4:
            break;
        case 5:
            func_0207f7e0(&data_020fdcd8, 0, id);
            self->state = 0;
            func_0206d954(self);
            return 1;
    }
    return 0;
}
