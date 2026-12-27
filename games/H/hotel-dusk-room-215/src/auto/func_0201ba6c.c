#include "m2c.h"

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    u16 unk_00;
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
    s8 unk_00C[0x15C];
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
void func_02005f48(void *, s32);
void func_02006528(void *, s32);
void func_02007944(void *);
void func_0200a77c(void *);
void func_02066054(void *);
s32 func_0206736c(void *, s32);
s32 func_02067394(void *);
void func_02080a18(void *, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
void func_02082f9c(void *, s16, s16, const char *, const char *, Archive *);
void func_020834fc(void *, s16, s16, s32, s32);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089074(void *, f32, f32);
s32 func_02097138(void *, s32);
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_020fec48[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern const char data_020df454[];
extern const char data_020df478[];
extern Layout data_020eb8e8;
extern const char *data_020eb924[];

s32 func_0201ba6c(Obj *self) {
    Archive arc;
    s32 i;
    s32 slot;

    func_02007944(data_020fda08);
    func_02006528(data_020fda08, 0);
    func_02005f48(data_020fd994, 2);
    func_02080a18(data_0210bc08, 0, 0);
    func_02080a18(data_0210bc08, 1, 0);
    func_02088f64(self->unk_00C, 0, 0, 0);
    func_02088fac(self->unk_00C, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->unk_00C, 0);
    func_02089074(self->unk_00C, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020df454, data_020df478);
    for (i = 0; i <= 3; i++) {
        func_02082f9c(data_020fe578, 6, i, data_020eb924[i], data_020eb924[i], &arc);
        func_020834fc(data_020fe578, 6, i, -1, -1);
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
    self->unk_172 = data_020eb8e8.unk_20;
    self->unk_174 = data_020eb8e8.unk_1C;
    self->unk_176 = data_020eb8e8.unk_30;
    self->unk_178 = data_020eb8e8.unk_2C;
    self->unk_17C = data_020eb8e8.unk_00;
    self->unk_17A = data_020eb8e8.unk_00;
    func_02066054(self->unk_180);
    self->unk_64A = 0;
    self->unk_170 = 0;
    self->unk_64C = 0;
    slot          = func_02067394(self->unk_180);
    if (slot >= 0 && slot < 3) {
        if (func_0206736c(self->unk_180, slot) != 0) {
            func_02097138(data_021046b8, 2);
        } else {
            func_02097138(data_021046b8, 1);
        }
        func_0200a77c(data_020fec48);
    }
    func_020812f0(data_0210bc08, 0, 0x3F, 3, 0.0f, 1, 0);
    func_020812f0(data_0210bc08, 1, 0x3F, 3, 0.0f, 1, 0);
    func_02081894(data_0210bc08, -16.0f, 1, -16.0f, 0);
    func_020819a0(data_0210bc08, -16.0f, 1, -16.0f, 0);
    self->unk_644 = data_020eb8e8.unk_04;
    func_01ff987c(&arc);
    return 1;
}
