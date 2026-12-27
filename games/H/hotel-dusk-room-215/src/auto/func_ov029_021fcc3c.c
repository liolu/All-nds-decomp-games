#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x2A8 - 0xC];
    s16 unk_2A8;
    s16 unk_2AA;
    s8 unk_2AC[0x318 - 0x2AC];
    s8 unk_318[0x474 - 0x318];
    s32 count;
    s32 unk_478;
    s32 unk_47C;
    u16 unk_480;
    s16 unk_482;
    u8 unk_484;
    u8 *unk_488;
    u8 unk_48C;
    u8 step;
    u8 unk_48E;
    u8 unk_48F;
    u8 unk_490;
    u8 mode;
    s16 timer;
    s32 cols;
    s32 rows;
    s32 unk_49C;
    s32 unk_4A0;
    s16 unk_4A4;
    s16 unk_4A6;
    u8 unk_4A8[5][4];
    u8 unk_4BC[4][4];
    u8 unk_4CC[10];
    u8 unk_4D6[10];
    u8 unk_4E0[10];
    u8 unk_4EA;
    u8 unk_4EB;
} Obj;

typedef struct {
    s32 unk_00[68];
} File;

void func_01ff9878(File *);
void func_01ff987c(File *);
void func_01ff9880(File *, char *, char *);
void func_01ff98f8(File *);
void func_02007944(void *);
void func_02007a5c(void *, s32);
void func_02026cd4(void *, s32);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
s32 func_020649c8(Obj *, s32);
void func_02082df0(void *, s32, s32, s32, s32, s32, s32);
void func_02082f9c(void *, s32, s32, char *, char *, File *);
void func_020834fc(void *, s32, s32, s32, s32);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089134(void *, f32, f32, f32, f32, f32, f32);
void func_ov029_021ffb68(Obj *);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern s32 data_ov029_02200080;
extern char data_ov029_0220019c[];
extern char data_ov029_022001b4[];
extern char data_ov029_022001cc[];
extern char data_ov029_022001dc[];

s32 func_ov029_021fcc3c(Obj *arg0, s32 arg1) {
    File file;
    s32 ret;

    func_02026cd4(arg0->unk_00C, arg1);
    switch (arg0->unk_4A4) {
        case -1:
            if (arg0->mode == 0) {
                func_02026e0c(arg0->unk_00C, 0x35);
            } else {
                func_02026e0c(arg0->unk_00C, 0x36);
            }
            break;
        case 0:
        case 1:
            break;
        case 2:
            func_02026e0c(arg0->unk_00C, 0x44);
            break;
        case 3:
            func_02026e0c(arg0->unk_00C, 0x45);
            break;
        case 4:
            func_02026e0c(arg0->unk_00C, 0x46);
            break;
        case 5:
            func_02026e0c(arg0->unk_00C, 0x47);
            break;
    }
    func_02026e68(arg0->unk_00C, 1);
    arg0->unk_48C = 0;
    arg0->step    = 0;
    arg0->unk_48E = 0;
    arg0->unk_48F = 0;
    arg0->count   = 0;
    arg0->unk_478 = 0;
    arg0->unk_47C = 0;
    arg0->unk_480 = 0;
    arg0->unk_482 = 0;
    arg0->unk_484 = 0;
    func_ov029_021ffb68(arg0);
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    ret = func_020649c8(arg0, arg1);
    func_02088f64(arg0->unk_318, 0, 0, 0);
    func_02088fac(arg0->unk_318, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0->unk_318, 0);
    func_02089134(arg0->unk_318, -1.3350785f, -1.0f, 1.3350785f, 1.0f, 0.5f, 5.0f);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov029_0220019c, data_ov029_022001b4);
    func_02082f9c(&data_020fe578, 6, 0x11, data_ov029_022001cc, data_ov029_022001dc, &file);
    func_020834fc(&data_020fe578, 6, 0x11, -1, -1);
    func_01ff98f8(&file);
    func_02082df0(&data_020fe578, 6, 0x10, data_ov029_02200080, 0, 0, 0);
    func_020834fc(&data_020fe578, 6, 0x10, -1, -1);
    arg0->unk_48C = 0;
    func_01ff987c(&file);
    return ret;
}
