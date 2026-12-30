#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s32 unk_00;
    s16 state;
    s16 unk_06;
    u16 timer;
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_02007998(void *);
s32 func_020098e8(void *);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02083438(void *, s32);
void func_02084604(void *, s16, s16, const char *, const char *, Archive *, s32);
void func_02084c34(void *, s16, s16);
void func_02084d10(void *, s16, s16, s32, s32);
void func_02085468(void *, s16, s16, s32, s32);
s32 func_02098d00(void *);
extern u8 data_02100d3a[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern const s32 data_020e2208[];
extern const char *data_020eed8c[];
extern const char *data_020eeda8[];

s32 func_02024a44(Obj *self) {
    s32 ret = 0;

    self->unk_06 = func_02007998(data_02100ee8);
    if (func_02098d00(data_02107b98) != 0) {
        self->unk_06 = 1 - self->unk_06;
    }
    switch (self->state) {
        case 0: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020eed8c[0], data_020eed8c[1]);
            for (i = 0; i < 4; i++) {
                const char *path = data_020eeda8[i];
                s32 kind         = data_020e2208[i];
                func_02084604(data_02101a58, kind, i, path, path, &arc, 0);
                func_02084d10(data_02101a58, kind, i, -1, -1);
            }
            func_01ff98f8(&arc);
            self->state = 1;
            func_01ff987c(&arc);
            break;
        }
        case 1:
            func_020830a8(data_0210f110, 0.0f, 30, -16.0f, 0);
            func_020831b4(data_0210f110, 0.0f, 30, -16.0f, 0);
            self->state = 2;
            break;
        case 2:
            self->state = 3;
            self->timer++;
            if (self->timer % 30 == 0) {
                self->timer = 0;
            }
            break;
        case 3:
            self->timer++;
            self->timer %= 360;
            if (func_020098e8(data_02100d3a) != 0 || self->timer == 0) {
                self->state = 4;
            }
            break;
        case 4:
            func_020830a8(data_0210f110, -16.0f, 30, 0.0f, 0);
            func_020831b4(data_0210f110, -16.0f, 30, 0.0f, 0);
            self->state = 5;
            break;
        case 5:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                s32 i;

                for (i = 0; i < 4; i++) {
                    s32 kind = data_020e2208[i];
                    func_02084c34(data_02101a58, kind, i);
                    func_02085468(data_02101a58, kind, i, 1, 1);
                }
                ret = 2;
                func_020830a8(data_0210f110, 0.0f, 1, -16.0f, 0);
                func_020831b4(data_0210f110, 0.0f, 1, -16.0f, 0);
            }
            break;
    }
    return ret;
}
