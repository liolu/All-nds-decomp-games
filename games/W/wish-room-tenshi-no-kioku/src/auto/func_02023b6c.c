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
s32 func_020078ec(void *);
s32 func_0200983c(void *);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
s32 func_02082074(void *, s32);
void func_02083240(void *, s16, s16, const char *, const char *, Archive *, s32);
void func_02083870(void *, s16, s16);
void func_0208394c(void *, s16, s16, s32, s32);
void func_020840a4(void *, s16, s16, s32, s32);
s32 func_02097358(void *);
extern u8 data_020fdd5a[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern const s32 data_020df880[];
extern const char *data_020ebee8[];
extern const char *data_020ebf04[];

s32 func_02023b6c(Obj *self) {
    s32 ret = 0;

    self->unk_06 = func_020078ec(data_020fdf08);
    if (func_02097358(data_02104738) != 0) {
        self->unk_06 = 1 - self->unk_06;
    }
    switch (self->state) {
        case 0: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ebee8[0], data_020ebee8[1]);
            for (i = 0; i < 4; i++) {
                const char *path = data_020ebf04[i];
                s32 kind         = data_020df880[i];
                func_02083240(data_020fea78, kind, i, path, path, &arc, 0);
                func_0208394c(data_020fea78, kind, i, -1, -1);
            }
            func_01ff98f8(&arc);
            self->state = 1;
            func_01ff987c(&arc);
            break;
        }
        case 1:
            func_02081ce4(data_0210bc88, 0.0f, 30, -16.0f, 0);
            func_02081df0(data_0210bc88, 0.0f, 30, -16.0f, 0);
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
            if (func_0200983c(data_020fdd5a) != 0 || self->timer == 0) {
                self->state = 4;
            }
            break;
        case 4:
            func_02081ce4(data_0210bc88, -16.0f, 30, 0.0f, 0);
            func_02081df0(data_0210bc88, -16.0f, 30, 0.0f, 0);
            self->state = 5;
            break;
        case 5:
            if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                s32 i;

                for (i = 0; i < 4; i++) {
                    s32 kind = data_020df880[i];
                    func_02083870(data_020fea78, kind, i);
                    func_020840a4(data_020fea78, kind, i, 1, 1);
                }
                ret = 2;
                func_02081ce4(data_0210bc88, 0.0f, 1, -16.0f, 0);
                func_02081df0(data_0210bc88, 0.0f, 1, -16.0f, 0);
            }
            break;
    }
    return ret;
}
