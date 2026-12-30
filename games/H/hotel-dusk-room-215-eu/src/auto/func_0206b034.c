#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 list[0x28];
    s32 state;
} Obj;

s32 func_0209c04c();
s32 func_020095e8();
void func_0208b89c();
void func_020079d8();
void func_02082fe4();
void func_0209c69c();
void func_0209c4e8();
extern s16 data_02113694;
extern s32 data_02100d20;
extern s32 data_02105024;
extern s32 data_02100ee8;
extern s32 data_0210f110;

s32 func_0206b034(Obj *self) {
    s32 id = func_0209c04c(self->list);

    switch (self->state) {
        case 0:
            if (id >= 0 && id <= 10) {
                data_02113694 = id;
                self->state   = 1;
            } else if (func_020095e8(&data_02100d20, 5) != 0) {
                return 2;
            }
            break;
        case 1:
            func_0208b89c(&data_02105024);
            self->state = 2;
            return 1;
        case 2:
            func_020079d8(&data_02100ee8);
            func_02082fe4(&data_0210f110, 0);
            func_02082fe4(&data_0210f110, 1);
            func_0209c69c(self->list);
            func_0209c4e8(self->list);
            self->state = 0;
            break;
    }
    return 0;
}
