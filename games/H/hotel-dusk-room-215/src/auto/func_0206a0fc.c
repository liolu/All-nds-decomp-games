#include "m2c.h"

typedef struct {
    s32 unk_00;
    u8 list[0x28];
    s32 state;
} Obj;

s32 func_0209a508();
s32 func_02009554();
void func_0208a088();
void func_02007944();
void func_020817d0();
void func_0209ab58();
void func_0209a9a4();
extern s16 data_0211018c;
extern s32 data_020fd840;
extern s32 data_02101b44;
extern s32 data_020fda08;
extern s32 data_0210bc08;

s32 func_0206a0fc(Obj *self) {
    s32 id = func_0209a508(self->list);

    switch (self->state) {
        case 0:
            if (id >= 0 && id <= 10) {
                data_0211018c = id;
                self->state   = 1;
            } else if (func_02009554(&data_020fd840, 5) != 0) {
                return 2;
            }
            break;
        case 1:
            func_0208a088(&data_02101b44);
            self->state = 2;
            return 1;
        case 2:
            func_02007944(&data_020fda08);
            func_020817d0(&data_0210bc08, 0);
            func_020817d0(&data_0210bc08, 1);
            func_0209ab58(self->list);
            func_0209a9a4(self->list);
            self->state = 0;
            break;
    }
    return 0;
}
