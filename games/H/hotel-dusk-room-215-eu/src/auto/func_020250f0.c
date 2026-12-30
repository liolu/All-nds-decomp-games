#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 state;
    s16 unk_06;
    s16 timer;
} Obj;

s32 func_02007998(void *);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02083438(void *, s32);
void func_02084c34(void *, s16, s16);
void func_02085468(void *, s16, s16, s32, s32);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern const s32 data_020e2218[];

s32 func_020250f0(Obj *self) {
    s32 ret = 0;

    self->unk_06 = func_02007998(data_02100ee8);
    switch (self->state) {
        case 0:
            self->timer++;
            if (self->timer % 2 == 0) {
                self->timer = 0;
                self->state = 1;
                func_020830a8(data_0210f110, 0.0f, 60, -16.0f, 0);
                func_020831b4(data_0210f110, 0.0f, 60, -16.0f, 0);
            }
            break;
        case 1:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->state = 2;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer % 120 == 0) {
                self->timer = 0;
                func_020830a8(data_0210f110, -16.0f, 60, 0.0f, 0);
                func_020831b4(data_0210f110, -16.0f, 60, 0.0f, 0);
                self->state = 3;
            }
            break;
        case 3:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s32 i;

            for (i = 0; i < 2; i++) {
                s32 kind = data_020e2218[i];
                func_02085468(data_02101a58, kind, i + 10, 1, 1);
                func_02084c34(data_02101a58, kind, i + 10);
            }
            func_020830a8(data_0210f110, 0.0f, 1, -16.0f, 0);
            func_020831b4(data_0210f110, 0.0f, 1, -16.0f, 0);
            ret = 1;
            break;
        }
    }
    return ret;
}
