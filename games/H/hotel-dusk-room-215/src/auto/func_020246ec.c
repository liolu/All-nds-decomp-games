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
s32 func_02007904(void *);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
s32 func_02081c24(void *, s32);
void func_02082df0(void *, s16, s16, const char *, const char *, Archive *, s32);
void func_02083420(void *, s16, s16);
void func_020834fc(void *, s16, s16, s32, s32);
void func_02083c54(void *, s16, s16, s32, s32);
s32 func_02097350(void *);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern const s32 data_020df544[];
extern const char *data_020ebe6c[];
extern const char *data_020ebe7c[];

static inline f32 Add(f32 a, f32 b) {
    a += b;
    return a;
}

s32 func_020246ec(Obj *self) {
    s32 ret = 0;

    self->unk_06 = func_02007904(data_020fda08);
    if (func_02097350(data_021046b8) != 0) {
        self->unk_06 = 1 - self->unk_06;
    }
    switch (self->state) {
        case 0: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020ebe6c[1], data_020ebe6c[0]);
            for (i = 0; i < 3; i++) {
                const char *path = data_020ebe7c[i];
                s32 kind         = data_020df544[i];
                func_02082df0(data_020fe578, kind, i, path, path, &arc, 0);
                func_020834fc(data_020fe578, kind, i, -1, -1);
            }
            func_01ff98f8(&arc);
            self->unk_0C = 1.0f;
            self->state  = 1;
            func_01ff987c(&arc);
            break;
        }
        case 1:
            func_02081894(data_0210bc08, 0.0f, 30, -16.0f, 0);
            func_020819a0(data_0210bc08, 0.0f, 30, -16.0f, 0);
            self->state = 2;
            break;
        case 2:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->state = 3;
                self->timer = 0;
            }
            break;
        case 3:
            self->unk_0C = !(self->unk_0C < 31.0f) ? 31.0f : Add(self->unk_0C, 0.5f);
            if (self->timer >= 3600) {
                func_02081894(data_0210bc08, -16.0f, 30, 0.0f, 0);
                func_020819a0(data_0210bc08, -16.0f, 30, 0.0f, 0);
                self->state = 4;
            }
            self->timer++;
            break;
        case 4:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->state = 5;
                self->timer = 0;
            }
            break;
        case 5:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                s32 i;

                for (i = 0; i < 3; i++) {
                    s32 kind = data_020df544[i];
                    func_02083420(data_020fe578, kind, i);
                    func_02083c54(data_020fe578, kind, i, 1, 1);
                }
                func_02081894(data_0210bc08, 0.0f, 1, -16.0f, 0);
                func_020819a0(data_0210bc08, 0.0f, 1, -16.0f, 0);
                ret = 2;
            }
            break;
    }
    return ret;
}
