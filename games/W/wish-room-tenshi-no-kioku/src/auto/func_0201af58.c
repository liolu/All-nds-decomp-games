#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 unk_06;
    s16 state;
    s8 unk_0A[0xE];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    u8 unk_1E;
    u8 unk_1F;
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_01ff9930(Archive *, const char *);
s32 func_01ff99ac(Archive *, s32);
s32 func_01ff99f0(Archive *, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020836ac(void *, s16, s32, const char *, s32, s32, s32, s32);
s32 func_020837c8(void *, s16, s16);
void func_0208394c(void *, s16, s16, s32, s32);
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern const char *data_020eb940[];
extern const char *data_020eb958[];

void func_0201af58(Obj *self) {
    switch (self->state) {
        case 0: {
            Archive arc;
            s32 i;

            func_01ff9878(&arc);
            func_01ff9880(&arc, data_020eb940[1], data_020eb940[0]);
            for (i = 0; i < 2; i++) {
                s32 id   = func_01ff9930(&arc, data_020eb958[1 - i]);
                s32 ofs  = func_01ff99ac(&arc, id);
                s32 size = func_01ff99f0(&arc, id);
                func_020836ac(data_020fea78, i + 7, 0, data_020eb940[0], ofs, size, 0, 0);
            }
            func_01ff98f8(&arc);
            self->state  = 1;
            self->unk_1A = 0;
            self->unk_1C = 0x30;
            func_01ff987c(&arc);
            break;
        }
        case 1: {
            s32 a = func_020837c8(data_020fea78, 7, 0);
            s32 b = func_020837c8(data_020fea78, 8, 0);
            if (a != 0 && b != 0) {
                func_0208394c(data_020fea78, 7, 0, -1, -1);
                func_0208394c(data_020fea78, 8, 0, -1, -1);
                self->state  = 3;
                self->unk_1E = 1;
                self->unk_18 = 1;
                func_02081740(data_0210bc88, 0, 0x3F, 3, 16.0f, 0x30, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 3, 16.0f, 0x30, 0);
            }
            break;
        }
        case 3:
            if (1 - self->unk_04 != 0) {
                return;
            }
            self->unk_1A--;
            if (self->unk_1C > 0) {
                self->unk_1C--;
            }
            if (self->unk_1C > 0) {
                return;
            }
            self->unk_1A = -0x30;
            self->unk_1C = 0;
            self->state  = 0;
            self->unk_1F = 1;
            self->unk_06 = 5;
            break;
    }
}
