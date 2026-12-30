#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    u16 unk_00;
    s32 unk_04;
    s8 unk_08[8];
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
    u8 unk_00C;
    s8 unk_00D[3];
    s8 unk_010[0x15C];
    s16 unk_168;
    s16 unk_16A;
    s16 unk_16C;
    s16 unk_16E;
    s16 unk_170;
    s16 unk_172;
    s16 unk_174;
    s16 unk_176;
    s16 unk_178;
    u16 unk_17A;
    u16 unk_17C;
    s16 unk_17E;
    s8 unk_180[0x4C4];
    s32 unk_644;
    s16 unk_648;
    s16 unk_64A;
    s16 unk_64C;
} Obj;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_020d066c(char *, const char *, ...);
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
void func_0200791c(void *);
void func_0200a718(void *);
void func_02066c1c(void *);
s32 func_02067f64(void *, s32);
s32 func_02067f8c(void *);
void func_02081738(void *, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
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
extern const char data_020e0378[];
extern const char data_020e0370[];
extern const char data_020e036c[];
extern const char data_020e0374[];
extern const char data_020e037c[];
extern const char data_020e038c[];
extern const char data_020e0380[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_020ff08c[];
extern s32 data_020fdb1c;
extern u8 data_0210c074[];
extern const char data_020e0398[];
extern const char data_020e03b8[];
extern Layout data_020ed098;
extern const char *data_020ed0c8[];

s32 func_0201c1a4(Obj *self) {
    Archive arc;
    s32 i;
    s32 slot;
    char first[0x10];
    char second[0x10];

    func_0200791c(data_020fde48);
    func_02006500(data_020fde48, 0);
    func_02005f20(data_020fddd4, 2);
    func_02081738(data_0210c074, 0, 0);
    func_02081738(data_0210c074, 1, 0);
    func_02089c84(self->unk_010, 0, 0, 0);
    func_02089ccc(self->unk_010, 0, 0, 0xFF, 0xBF);
    func_02089ce4(self->unk_010, 0);
    func_02089d94(self->unk_010, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020e0398, data_020e03b8);
    switch (data_020fdb1c) {
        case 0:
        case 1:
            break;
        case 2:
            func_020d066c(first, data_020e038c, data_020e0378);
            func_020d066c(second, data_020e0380, data_020e0378);
            break;
        case 3:
            func_020d066c(first, data_020e038c, data_020e036c);
            func_020d066c(second, data_020e0380, data_020e036c);
            break;
        case 4:
            func_020d066c(first, data_020e038c, data_020e0374);
            func_020d066c(second, data_020e0380, data_020e0374);
            break;
        case 5:
            func_020d066c(first, data_020e038c, data_020e037c);
            func_020d066c(second, data_020e0380, data_020e037c);
            break;
        case 6:
            func_020d066c(first, data_020e038c, data_020e0370);
            func_020d066c(second, data_020e0380, data_020e0370);
            break;
    }
    func_02083cbc(data_020fe9bc, 6, 0, first, first, &arc);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, second, second, &arc);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    for (i = 2; i <= 3; i++) {
        func_02083cbc(data_020fe9bc, 6, i, data_020ed0c8[i], data_020ed0c8[i], &arc);
        func_0208421c(data_020fe9bc, 6, i, -1, -1);
    }
    func_01ff98f8(&arc);
    self->unk_004 = 0;
    self->unk_006 = 0;
    self->unk_008 = 0;
    self->unk_00A = 1;
    self->unk_16A = 0;
    self->unk_168 = 0;
    self->unk_16C = 0x1F;
    self->unk_16E = 0x1F;
    self->unk_172 = data_020ed098.unk_20;
    self->unk_174 = data_020ed098.unk_1C;
    self->unk_176 = data_020ed098.unk_30;
    self->unk_178 = data_020ed098.unk_2C;
    self->unk_17C = data_020ed098.unk_00;
    self->unk_17A = data_020ed098.unk_00;
    func_02066c1c(self->unk_180);
    self->unk_64A = 0;
    self->unk_170 = 0;
    self->unk_64C = 0;
    self->unk_00C = 0;
    slot          = func_02067f8c(self->unk_180);
    if (slot >= 0 && slot < 3) {
        if (func_02067f64(self->unk_180, slot) != 0) {
            func_02098a4c(data_02104afc, 2);
        } else {
            func_02098a4c(data_02104afc, 1);
        }
        func_0200a718(data_020ff08c);
    }
    func_02082010(data_0210c074, 0, 0x3F, 3, 0.0f, 1, 0);
    func_02082010(data_0210c074, 1, 0x3F, 3, 0.0f, 1, 0);
    func_020825b4(data_0210c074, -16.0f, 1, -16.0f, 0);
    func_020826c0(data_0210c074, -16.0f, 1, -16.0f, 0);
    self->unk_644 = data_020ed098.unk_04;
    func_01ff987c(&arc);
    return 1;
}
