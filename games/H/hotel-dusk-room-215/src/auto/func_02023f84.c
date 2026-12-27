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
void func_02005f48(void *, s32);
void func_02006528(void *, s32);
void func_0200a77c(void *);
void func_02080a18(void *, s32, s32);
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
extern const s32 data_020df4fc[];
extern const char data_020df504[];
extern const char data_020df524[];
extern const char *data_020ebddc[];

s32 func_02023f84(Obj *self) {
    Archive arc;
    s32 i;

    func_02097138(data_021046b8, 1);
    func_0200a77c(data_020fec48);
    func_02006528(data_020fda08, 1);
    func_02005f48(data_020fd994, 1);
    func_02080a18(data_0210bc08, 0, 0);
    func_02080a18(data_0210bc08, 1, 0);
    func_02088f64(self->unk_0C, 0, 0, 0);
    func_02088fac(self->unk_0C, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->unk_0C, 0);
    func_02089074(self->unk_0C, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020df504, data_020df524);
    for (i = 0; i < 2; i++) {
        const char *path = data_020ebddc[i];
        s32 kind         = data_020df4fc[i];
        func_02082f9c(data_020fe578, kind, i + 10, path, path, &arc);
        func_020834fc(data_020fe578, kind, i + 10, -1, -1);
    }
    func_01ff98f8(&arc);
    func_02081894(data_0210bc08, -16.0f, 1, -16.0f, 0);
    func_020819a0(data_0210bc08, -16.0f, 1, -16.0f, 0);
    func_01ff987c(&arc);
    return 1;
}
