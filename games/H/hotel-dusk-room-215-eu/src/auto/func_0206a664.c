#include "m2c.h"

typedef struct {
    s32 unk_00[2];
    s32 state;
    s32 count;
    s32 unk_10;
    u8 list[0x29];
    char name[0x193];
    s16 timer;
} Obj;

void func_02006858();
void func_0204e3f4();
void func_0206a7f8();
void func_02083f6c();
void func_0208b89c();
s32 func_0209c04c();
void func_020c1018();
void func_020d25cc();
extern char *data_020f9040[];
extern s32 data_02100ee8;
extern s32 data_02102d5c;
extern s32 data_02105024;
extern s32 data_0210f110;

s32 func_0206a664(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 id = func_0209c04c(self->list);
            if (id >= 0 && id != 0xFF) {
                func_020d25cc(self->name, data_020f9040[id]);
                self->count = 0;
                self->state = 1;
                func_0208b89c(&data_02105024);
            }
            if (id == 0xFF) {
                self->state = 2;
                func_0208b89c(&data_02105024);
                func_02083f6c(&data_0210f110, 0, 0xF);
                func_02083f6c(&data_0210f110, 1, 0xE);
                self->timer = 2;
            }
            break;
        }
        case 1:
            func_0206a7f8(self);
            break;
        case 2:
            self->timer--;
            if (self->timer == 0) {
                func_02006858(&data_02100ee8);
                func_020c1018();
                *(volatile s32 *) 0x04000540 = 0;
                ret                          = 2;
            }
            break;
    }
    func_0204e3f4(&data_02102d5c);
    return ret;
}
