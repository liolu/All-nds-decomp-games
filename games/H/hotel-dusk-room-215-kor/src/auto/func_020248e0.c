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
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
void func_0200a718(void *);
void func_02081738(void *, s32, s32);
void func_020825b4(void *, f32, s32, f32, s32);
void func_020826c0(void *, f32, s32, f32, s32);
void func_02083cbc(void *, s16, s16, const char *, const char *, Archive *);
void func_0208421c(void *, s16, s16, s32, s32);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d94(void *, f32, f32);
s32 func_02098a4c(void *, s32);
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_020ff08c[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern const s32 data_020e0430[];
extern const char data_020e0438[];
extern const char data_020e0458[];
extern const char *data_020ed4c0[];

s32 func_020248e0(Obj *self) {
    Archive arc;
    s32 i;

    func_02098a4c(data_02104afc, 1);
    func_0200a718(data_020ff08c);
    func_02006500(data_020fde48, 1);
    func_02005f20(data_020fddd4, 1);
    func_02081738(data_0210c074, 0, 0);
    func_02081738(data_0210c074, 1, 0);
    func_02089c84(self->unk_0C, 0, 0, 0);
    func_02089ccc(self->unk_0C, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->unk_0C, 0);
    func_02089d94(self->unk_0C, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020e0438, data_020e0458);
    for (i = 0; i < 2; i++) {
        const char *path = data_020ed4c0[i];
        s32 kind         = data_020e0430[i];
        func_02083cbc(data_020fe9bc, kind, i + 10, path, path, &arc);
        func_0208421c(data_020fe9bc, kind, i + 10, -1, -1);
    }
    func_01ff98f8(&arc);
    func_020825b4(data_0210c074, -16.0f, 1, -16.0f, 0);
    func_020826c0(data_0210c074, -16.0f, 1, -16.0f, 0);
    func_01ff987c(&arc);
    return 1;
}
