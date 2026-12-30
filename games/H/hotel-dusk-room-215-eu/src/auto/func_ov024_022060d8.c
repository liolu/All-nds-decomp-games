#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x448 - 0xC];
    s16 step;
    s16 unk_44A;
    s16 timer;
    s8 unk_44E[0x478 - 0x44E];
    s16 dx;
    s16 dy;
    s8 unk_47C[0x4BC - 0x47C];
    f32 pos[24];
    f32 grabX;
    f32 grabY;
    s16 unk_524;
    s8 unk_526[0x53A - 0x526];
    s16 unk_53A;
    s8 unk_53C[8];
    s16 unk_544;
    s16 unk_546;
    s16 unk_548;
    s16 unk_54A;
    f32 unk_54C;
    s16 unk_550;
    s16 unk_552;
    s8 unk_554[0x584 - 0x554];
    s8 unk_584[4];
} Obj;

void func_01ff9880(void *, char *, char *);
void func_01ff98f8(void *);
s32 func_02009d00(void *, s32);
void func_02009e1c(void *, s32);
s32 func_02009ed4(void *);
void func_0200a0f4(void *, s32, s32);
void func_020274f4(void *, s32);
void func_02027530(void *, s32);
void func_02027c34(void *, s32);
void func_02084604(void *, s32, s32, char *, s32, void *, s32);
void func_02084c34(void *, s32, s32);
void func_02085468(void *, s32, s32, s32, s32);
void func_02099414(void *, u8);
void func_020a7edc(void *, s32, s32, s32);
s32 func_020a7f24(void *);
void func_020c37e4();
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02113694;
extern char data_ov024_02206dfc[];
extern char data_ov024_02206e18[];
extern char data_ov024_022072c4[];

s32 func_ov024_022060d8(Obj *arg0) {
    char name[32];

    switch (arg0->step) {
        case 0:
            func_02027c34(arg0->unk_00C, 0x3C);
            func_02099414(&data_02113694, arg0->unk_550);
            func_020c37e4(name, data_ov024_022072c4, arg0->unk_550);
            func_01ff9880(arg0->unk_584, data_ov024_02206e18, data_ov024_02206dfc);
            func_02085468(&data_02101a58, 6, arg0->unk_552, 1, 1);
            func_02084c34(&data_02101a58, 6, arg0->unk_552);
            func_02084604(&data_02101a58, 6, arg0->unk_552, name, 0, arg0->unk_584, 1);
            func_020a7edc(arg0->unk_554, 6, arg0->unk_552, 0);
            func_01ff98f8(arg0->unk_584);
            arg0->timer = 0;
            arg0->step  = 10;
            break;
        case 1:
            arg0->unk_548++;
            if (arg0->unk_548 >= 0xF) {
                arg0->unk_548 = 0xF;
                arg0->unk_54A = 0x1F;
                func_02009e1c(&data_02101140, 0x1E);
                arg0->step++;
            }
            break;
        case 2:
            if (arg0->unk_54C < 1.0f) {
                arg0->unk_54C += 0.05f;
            }
            arg0->timer++;
            if (arg0->timer >= 0x28) {
                arg0->timer = 0x1E;
                func_02027530(arg0->unk_00C, -1);
                arg0->step++;
            }
            break;
        case 3:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->timer   = 0;
                arg0->unk_53A = 4;
                func_0200a0f4(&data_02101140, 0, 7);
                arg0->step++;
            }
            break;
        case 4:
            if (arg0->unk_544 != 0) {
                arg0->unk_53A = 4;
            } else {
                func_020274f4(arg0->unk_00C, -1);
                arg0->unk_54A = 0;
                arg0->unk_54C = 0.0f;
                arg0->timer   = 0x1E;
                arg0->step++;
            }
            break;
        case 5:
            if (arg0->unk_548 > 0) {
                arg0->unk_548--;
            }
            arg0->timer--;
            if (arg0->timer <= 0) {
                func_02009d00(&data_02101140, func_02009ed4(&data_02101140));
                arg0->step = 0;
                return 1;
            }
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            break;
        case 10:
            if (func_020a7f24(arg0->unk_554) != 0) {
                arg0->step = 1;
            }
            break;
    }
    return 0;
}
