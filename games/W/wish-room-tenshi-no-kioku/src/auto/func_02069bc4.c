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

void func_020067ac();
void func_0204dc0c();
void func_02069d58();
void func_02082ba8();
void func_0208a40c();
s32 func_0209a510();
void func_020bf260();
void func_020d0710();
extern char *data_020f7290[];
extern s32 data_020fdf08;
extern s32 data_020ffd7c;
extern s32 data_02102044;
extern s32 data_0210bc88;

s32 func_02069bc4(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 id = func_0209a510(self->list);
            if (id >= 0 && id != 0xFF) {
                func_020d0710(self->name, data_020f7290[id]);
                self->count = 0;
                self->state = 1;
                func_0208a40c(&data_02102044);
            }
            if (id == 0xFF) {
                self->state = 2;
                func_0208a40c(&data_02102044);
                func_02082ba8(&data_0210bc88, 0, 0xF);
                func_02082ba8(&data_0210bc88, 1, 0xE);
                self->timer = 2;
            }
            break;
        }
        case 1:
            func_02069d58(self);
            break;
        case 2:
            self->timer--;
            if (self->timer == 0) {
                func_020067ac(&data_020fdf08);
                func_020bf260();
                *(volatile s32 *) 0x04000540 = 0;
                ret                          = 2;
            }
            break;
    }
    func_0204dc0c(&data_020ffd7c);
    return ret;
}
