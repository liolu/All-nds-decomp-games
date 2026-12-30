#include "m2c.h"

struct Base1 {
    s32 unk_00[2];
};

struct Base2 {
    s32 unk_08;
};

struct Clock {
    s32 unk_00[24];
    s32 busy;
};

struct Obj : Base1, Base2 {
    u16 id;
    u16 state;
    f32 timer;
    s32 image[9];
    u8 done;
};

extern "C" {
void func_01ff9878(s32 *file);
void func_01ff987c(s32 *file);
void func_01ff9880(s32 *file, const char *a, const char *b);
void func_01ff98f8(s32 *file);
s32 func_01ff9930(s32 *file, char *name);
s32 func_01ff99ac(s32 *file, s32 index);
s32 func_01ff99f0(s32 *file, s32 index);
void func_02007dc8(Clock *clock, Base2 *task);
void func_02084a70(s32 *mgr, s16 layer, s16 index, const char *name, s32 offset, s32 size, s32 a, s32 b);
s32 func_02084b8c(s32 *mgr, s16 layer, s16 index);
s32 func_02084c34(s32 *mgr, s16 layer, s16 index);
s32 func_02084d48(s32 *mgr, s16 layer, s16 index, s32 *image, s32 a, s32 b);
s32 func_02085468(s32 *mgr, s16 layer, s16 index, s32 a, s32 b);
void func_0209bc04(const char *format, ...);
void func_020d23c0(char *dst, const char *format, ...);
extern const char data_020fcef8[];
extern const char data_020fcf14[];
extern const char data_020fcf30[];
extern const char data_020fcf40[];
extern const char data_020fcf50[];
extern Clock data_02100ee8;
extern s32 data_02101a58[];

void func_020973fc(Obj *self) {
    switch (self->state) {
        case 0:
            break;
        case 1: {
            s32 file[68];
            char name[128];
            s32 index;
            s32 offset;
            s32 size;

            func_01ff9878(file);
            func_01ff9880(file, data_020fcef8, data_020fcf14);
            func_020d23c0(name, data_020fcf30, self->id);
            func_0209bc04(data_020fcf40, name);
            index  = func_01ff9930(file, name);
            offset = func_01ff99ac(file, index);
            size   = func_01ff99f0(file, index);
            func_02084a70(data_02101a58, 7, 5, data_020fcf50, offset, size, 0, 1);
            func_01ff98f8(file);
            self->timer = 0.0f;
            self->state = 2;
            func_01ff987c(file);
            break;
        }
        case 2:
            if (func_02084b8c(data_02101a58, 7, 5) == 0) {
                return;
            }
            if (data_02100ee8.busy != 0) {
                return;
            }
            func_02084d48(data_02101a58, 7, 5, self->image, -1, -1);
            func_02007dc8(&data_02100ee8, self);
            self->state = 3;
            break;
        case 3:
            break;
        case 4:
            if (self->done != 0) {
                self->state = 5;
                self->done  = 0;
            }
            if (self->timer < 48.0f) {
                self->timer += 9.6f;
            }
            break;
        case 5:
            func_02085468(data_02101a58, 7, 5, 1, 1);
            func_02084c34(data_02101a58, 7, 5);
            self->state = 0;
            break;
    }
}
}
