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

void func_020067c4();
void func_0204d78c();
void func_020698c0();
void func_02082758();
void func_0208a088();
s32 func_0209a508();
void func_020bef74();
void func_020d0424();
extern char *data_020f68ec[];
extern s32 data_020fda08;
extern s32 data_020ff87c;
extern s32 data_02101b44;
extern s32 data_0210bc08;

s32 func_0206972c(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            s32 id = func_0209a508(self->list);
            if (id >= 0 && id != 0xFF) {
                func_020d0424(self->name, data_020f68ec[id]);
                self->count = 0;
                self->state = 1;
                func_0208a088(&data_02101b44);
            }
            if (id == 0xFF) {
                self->state = 2;
                func_0208a088(&data_02101b44);
                func_02082758(&data_0210bc08, 0, 0xF);
                func_02082758(&data_0210bc08, 1, 0xE);
                self->timer = 2;
            }
            break;
        }
        case 1:
            func_020698c0(self);
            break;
        case 2:
            self->timer--;
            if (self->timer == 0) {
                func_020067c4(&data_020fda08);
                func_020bef74();
                *(volatile s32 *) 0x04000540 = 0;
                ret                          = 2;
            }
            break;
    }
    func_0204d78c(&data_020ff87c);
    return ret;
}
