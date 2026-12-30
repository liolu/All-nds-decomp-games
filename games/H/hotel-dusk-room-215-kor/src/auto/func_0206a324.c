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

void func_0200679c();
void func_0204e088();
void func_0206a4b8();
void func_02083478();
void func_0208ada4();
s32 func_0209bfb0();
void func_020bff48();
void func_020d0878();
extern char *data_020f6864[];
extern s32 data_020fde48;
extern s32 data_020ffcc0;
extern s32 data_02101f88;
extern s32 data_0210c074;

s32 func_0206a324(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 id = func_0209bfb0(self->list);
            if (id >= 0 && id != 0xFF) {
                func_020d0878(self->name, data_020f6864[id]);
                self->count = 0;
                self->state = 1;
                func_0208ada4(&data_02101f88);
            }
            if (id == 0xFF) {
                self->state = 2;
                func_0208ada4(&data_02101f88);
                func_02083478(&data_0210c074, 0, 0xF);
                func_02083478(&data_0210c074, 1, 0xE);
                self->timer = 2;
            }
            break;
        }
        case 1:
            func_0206a4b8(self);
            break;
        case 2:
            self->timer--;
            if (self->timer == 0) {
                func_0200679c(&data_020fde48);
                func_020bff48();
                *(volatile s32 *) 0x04000540 = 0;
                ret                          = 2;
            }
            break;
    }
    func_0204e088(&data_020ffcc0);
    return ret;
}
