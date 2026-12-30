#include "m2c.h"

typedef struct {
    s32 unk_000;
    s16 state;
    s8 unk_006[0x15E];
    s32 unk_164;
    s8 unk_168[0x1D4];
    u8 unk_33C;
} Obj;

void func_020065bc();
void func_020079d8();
void func_0201a1f4();
void func_02082b04(void *, u8, s32, s32, f32, s32, s32);
s32 func_02082d64();
s32 func_020844a4(void *, u8);
void func_02084d10(void *, s32, s16, s32, s32);
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];

s32 func_02019d28(Obj *self) {
    s32 ret = 0;
    s32 i;

    switch (self->state) {
        case 0:
            func_020079d8(data_02100ee8);
            func_020065bc(data_02100ee8, 0);
            for (i = 0; i < 4; i++) {
                func_02084d10(data_02101a58, 6, i, -1, -1);
            }
            self->state = 1;
            break;
        case 1:
            self->state = 2;
            break;
        case 2:
            self->unk_33C = 1;
            for (i = 0; i < 2; i++) {
                func_02082b04(data_0210f110, i, 0x3F, 3, func_020844a4(data_0210f110, i), 10, 0);
            }
            self->state = 3;
            break;
        case 3: {
            s32 a = func_02082d64(data_0210f110, 0);
            s32 b = func_02082d64(data_0210f110, 1);
            if (a != 0 && b != 0) {
                self->state = 4;
            }
            break;
        }
        case 4:
            func_0201a1f4(self);
            break;
        case 5:
            ret = 2;
            break;
        case 6:
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x20, 0);
            self->state = 7;
            break;
        case 7:
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 1, 0);
                if (self->unk_164 == 0x78) {
                    self->state = 5;
                    ret         = 1;
                } else {
                    ret = 2;
                }
            }
            break;
    }
    return ret;
}
