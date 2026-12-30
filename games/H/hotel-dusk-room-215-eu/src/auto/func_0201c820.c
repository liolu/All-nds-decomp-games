#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s32 unk_04;
    s8 unk_08[0x14];
    s32 unk_1C;
    s32 unk_20;
    s8 unk_24[8];
    s32 unk_2C;
    s32 unk_30;
} Layout;

typedef struct {
    s32 unk_000;
    s16 unk_004;
    s16 unk_006;
    s16 unk_008;
    s16 unk_00A;
    s8 unk_00C;
    s8 unk_00D[3];
    s8 unk_010[0x15C];
    s16 unk_16C;
    s16 unk_16E;
    s16 unk_170;
    s16 unk_172;
    s16 unk_174;
    s16 unk_176;
    s16 unk_178;
    s16 unk_17A;
    s16 unk_17C;
    u16 unk_17E;
    u16 unk_180;
    s16 unk_182;
    s8 unk_184[0x4C4];
    s32 unk_648;
    s16 unk_64C;
    s16 unk_64E;
    s16 unk_650;
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005fdc(void *, s32);
void func_020065bc(void *, s32);
void func_020079d8(void *);
void func_0200a844(void *);
void func_02066f44(void *);
s32 func_020682a4(void *, s32);
s32 func_020682cc(void *);
void func_0208222c(void *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
void func_020847b0(void *, s16, s16, const char *, const char *, Archive *);
void func_02084d10(void *, s16, s16, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
s32 func_02098ae8(void *, s32);
s32 func_020d23c0(char *, const char *, ...);
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02102128[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern const char data_020e21a0[];
extern const char data_020e2180[];
extern const char data_020e2154[];
extern const char data_020e2158[];
extern const char data_020e215c[];
extern const char data_020e2160[];
extern const char data_020e2164[];
extern const char data_020e2168[];
extern const char data_020e2174[];
extern s32 data_02100bbc;
extern Layout data_020ee9b4;
extern const char *data_020ee9f0[];

s32 func_0201c820(Obj *self) {
    Archive arc;
    char first[16];
    char second[16];
    s32 i;
    s32 slot;

    func_020079d8(data_02100ee8);
    func_020065bc(data_02100ee8, 0);
    func_02005fdc(data_02100e74, 2);
    func_0208222c(data_0210f110, 0, 0);
    func_0208222c(data_0210f110, 1, 0);
    func_0208a778(self->unk_010, 0, 0, 0);
    func_0208a7c0(self->unk_010, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->unk_010, 0);
    func_0208a888(self->unk_010, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020e21a0, data_020e2180);
    switch (data_02100bbc) {
        case 0:
        case 1:
            break;
        case 2:
            func_020d23c0(first, data_020e2168, data_020e2154);
            func_020d23c0(second, data_020e2174, data_020e2154);
            break;
        case 3:
            func_020d23c0(first, data_020e2168, data_020e215c);
            func_020d23c0(second, data_020e2174, data_020e215c);
            break;
        case 4:
            func_020d23c0(first, data_020e2168, data_020e2160);
            func_020d23c0(second, data_020e2174, data_020e2160);
            break;
        case 5:
            func_020d23c0(first, data_020e2168, data_020e2164);
            func_020d23c0(second, data_020e2174, data_020e2164);
            break;
        case 6:
            func_020d23c0(first, data_020e2168, data_020e2158);
            func_020d23c0(second, data_020e2174, data_020e2158);
            break;
    }
    func_020847b0(data_02101a58, 6, 0, first, first, &arc);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, second, second, &arc);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    for (i = 2; i <= 3; i++) {
        func_020847b0(data_02101a58, 6, i, data_020ee9f0[i], data_020ee9f0[i], &arc);
        func_02084d10(data_02101a58, 6, i, -1, -1);
    }
    func_01ff98f8(&arc);
    self->unk_004 = 0;
    self->unk_006 = 0;
    self->unk_008 = 0;
    self->unk_00A = 1;
    self->unk_16E = 0;
    self->unk_16C = 0;
    self->unk_170 = 0x1F;
    self->unk_172 = 0x1F;
    self->unk_176 = data_020ee9b4.unk_20;
    self->unk_178 = data_020ee9b4.unk_1C;
    self->unk_17A = data_020ee9b4.unk_30;
    self->unk_17C = data_020ee9b4.unk_2C;
    self->unk_180 = data_020ee9b4.unk_02;
    self->unk_17E = data_020ee9b4.unk_02;
    func_02066f44(self->unk_184);
    self->unk_64E = 0;
    self->unk_174 = 0;
    self->unk_650 = 0;
    self->unk_00C = 0;
    slot          = func_020682cc(self->unk_184);
    if (slot >= 0 && slot < 3) {
        if (func_020682a4(self->unk_184, slot) != 0) {
            func_02098ae8(data_02107b98, 2);
        } else {
            func_02098ae8(data_02107b98, 1);
        }
        func_0200a844(data_02102128);
    }
    func_02082b04(data_0210f110, 0, 0x3F, 3, 0.0f, 1, 0);
    func_02082b04(data_0210f110, 1, 0x3F, 3, 0.0f, 1, 0);
    func_020830a8(data_0210f110, -16.0f, 1, -16.0f, 0);
    func_020831b4(data_0210f110, -16.0f, 1, -16.0f, 0);
    self->unk_648 = data_020ee9b4.unk_04;
    func_01ff987c(&arc);
    return 1;
}
