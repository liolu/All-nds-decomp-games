#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s8 unk_00[0xC];
    s8 unk_0C[4];
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005f30(void *, s32);
void func_02006510(void *, s32);
void func_0200a798(void *);
void func_02080e68(void *, s32, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
void func_020833ec(void *, s16, s16, const char *, const char *, Archive *);
void func_0208394c(void *, s16, s16, s32, s32);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_020894c4(void *, f32, f32);
s32 func_02097140(void *, s32);
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_020ff148[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern const s32 data_020df890[];
extern const char data_020df898[];
extern const char data_020df8bc[];
extern const char *data_020ec004[];

s32 func_02024064(Obj *self) {
    Archive arc;
    s32 i;

    func_02097140(data_02104738, 1);
    func_0200a798(data_020ff148);
    func_02006510(data_020fdf08, 1);
    func_02005f30(data_020fde94, 1);
    func_02080e68(data_0210bc88, 0, 0);
    func_02080e68(data_0210bc88, 1, 0);
    func_020893b4(self->unk_0C, 0, 0, 0);
    func_020893fc(self->unk_0C, 0, 0, 0xFF, 0xBF);
    func_02089414(self->unk_0C, 0);
    func_020894c4(self->unk_0C, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020df898, data_020df8bc);
    for (i = 0; i < 2; i++) {
        const char *path = data_020ec004[i];
        s32 kind         = data_020df890[i];
        func_020833ec(data_020fea78, kind, i + 10, path, path, &arc);
        func_0208394c(data_020fea78, kind, i + 10, -1, -1);
    }
    func_01ff98f8(&arc);
    func_02081ce4(data_0210bc88, -16.0f, 1, -16.0f, 0);
    func_02081df0(data_0210bc88, -16.0f, 1, -16.0f, 0);
    func_01ff987c(&arc);
    return 1;
}
