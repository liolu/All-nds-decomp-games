#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s32 unk_00;
    s16 state;
    s16 unk_06;
    u32 timer;
    f32 unk_0C;
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_02007998(void *);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02083438(void *, s32);
void func_02084604(void *, s16, s16, const char *, const char *, Archive *, s32);
void func_02084c34(void *, s16, s16);
void func_02084d10(void *, s16, s16, s32, s32);
void func_02085468(void *, s16, s16, s32, s32);
s32 func_02098d00(void *);
extern u8 data_02100ee8[];
extern const char *data_020eef60[];
extern const char *data_020eef48[];
extern s32 data_02100bbc;
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02101a58[];
extern const s32 data_020e2260[];
extern const char *data_020eef38[];

static inline f32 Add(f32 a, f32 b) {
    a += b;
    return a;
}

s32 func_020256a4(Obj *self) {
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
            func_01ff9880(&arc, data_020eef38[1], data_020eef38[0]);
            for (i = 0; i < 3; i++) {
                s32 kind;
                if (i == 2) {
                    const char *path = data_020eef60[data_02100bbc];
                    kind             = data_020e2260[i];
                    func_02084604(data_02101a58, kind, i, path, path, &arc, 0);
                } else {
                    const char *path = data_020eef48[i];
                    kind             = data_020e2260[i];
                    func_02084604(data_02101a58, kind, i, path, path, &arc, 0);
                }
                func_02084d10(data_02101a58, kind, i, -1, -1);
            }
            func_01ff98f8(&arc);
            self->unk_0C = 1.0f;
            self->state  = 1;
            func_01ff987c(&arc);
            break;
        }
        case 1:
            func_020830a8(data_0210f110, 0.0f, 30, -16.0f, 0);
            func_020831b4(data_0210f110, 0.0f, 30, -16.0f, 0);
            self->state = 2;
            break;
        case 2:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->state = 3;
                self->timer = 0;
            }
            break;
        case 3:
            self->unk_0C = !(self->unk_0C < 31.0f) ? 31.0f : Add(self->unk_0C, 0.5f);
            if (self->timer >= 3600) {
                func_020830a8(data_0210f110, -16.0f, 30, 0.0f, 0);
                func_020831b4(data_0210f110, -16.0f, 30, 0.0f, 0);
                self->state = 4;
            }
            self->timer++;
            break;
        case 4:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->state = 5;
                self->timer = 0;
            }
            break;
        case 5:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                s32 i;

                for (i = 0; i < 3; i++) {
                    s32 kind = data_020e2260[i];
                    func_02084c34(data_02101a58, kind, i);
                    func_02085468(data_02101a58, kind, i, 1, 1);
                }
                func_020830a8(data_0210f110, 0.0f, 1, -16.0f, 0);
                func_020831b4(data_0210f110, 0.0f, 1, -16.0f, 0);
                ret = 2;
            }
            break;
    }
    return ret;
}
