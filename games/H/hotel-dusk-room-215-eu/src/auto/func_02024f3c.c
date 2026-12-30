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
void func_02005fdc(void *, s32);
void func_020065bc(void *, s32);
void func_0200a844(void *);
void func_0208222c(void *, s32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
void func_020847b0(void *, s16, s16, const char *, const char *, Archive *);
void func_02084d10(void *, s16, s16, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
s32 func_02098ae8(void *, s32);
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02102128[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern const s32 data_020e2218[];
extern const char data_020e2220[];
extern const char data_020e2240[];
extern const char *data_020eeea8[];

s32 func_02024f3c(Obj *self) {
    Archive arc;
    s32 i;

    func_02098ae8(data_02107b98, 1);
    func_0200a844(data_02102128);
    func_020065bc(data_02100ee8, 1);
    func_02005fdc(data_02100e74, 1);
    func_0208222c(data_0210f110, 0, 0);
    func_0208222c(data_0210f110, 1, 0);
    func_0208a778(self->unk_0C, 0, 0, 0);
    func_0208a7c0(self->unk_0C, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->unk_0C, 0);
    func_0208a888(self->unk_0C, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020e2220, data_020e2240);
    for (i = 0; i < 2; i++) {
        const char *path = data_020eeea8[i];
        s32 kind         = data_020e2218[i];
        func_020847b0(data_02101a58, kind, i + 10, path, path, &arc);
        func_02084d10(data_02101a58, kind, i + 10, -1, -1);
    }
    func_01ff98f8(&arc);
    func_020830a8(data_0210f110, -16.0f, 1, -16.0f, 0);
    func_020831b4(data_0210f110, -16.0f, 1, -16.0f, 0);
    func_01ff987c(&arc);
    return 1;
}
