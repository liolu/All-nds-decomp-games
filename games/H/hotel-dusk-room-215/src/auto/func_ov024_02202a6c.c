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
s32 func_02009c6c(void *, s32);
void func_02009d88(void *, s32);
s32 func_02009e40(void *);
void func_0200a060(void *, s32, s32);
void func_0202649c(void *, s32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02082df0(void *, s32, s32, char *, s32, void *, s32);
void func_02083420(void *, s32, s32);
void func_02083c54(void *, s32, s32, s32, s32);
void func_02097914(void *, u8);
void func_020a6398(void *, s32, s32, s32);
s32 func_020a63e0(void *);
void func_020c1740();
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0211018c;
extern char data_ov024_02203790[];
extern char data_ov024_022037ac[];
extern char data_ov024_02203c38[];

s32 func_ov024_02202a6c(Obj *arg0) {
    char name[32];

    switch (arg0->step) {
        case 0:
            func_02026b98(arg0->unk_00C, 0x3C);
            func_02097914(&data_0211018c, arg0->unk_550);
            func_020c1740(name, data_ov024_02203c38, arg0->unk_550);
            func_01ff9880(arg0->unk_584, data_ov024_022037ac, data_ov024_02203790);
            func_02083c54(&data_020fe578, 6, arg0->unk_552, 1, 1);
            func_02083420(&data_020fe578, 6, arg0->unk_552);
            func_02082df0(&data_020fe578, 6, arg0->unk_552, name, 0, arg0->unk_584, 1);
            func_020a6398(arg0->unk_554, 6, arg0->unk_552, 0);
            func_01ff98f8(arg0->unk_584);
            arg0->timer = 0;
            arg0->step  = 10;
            break;
        case 1:
            arg0->unk_548++;
            if (arg0->unk_548 >= 0xF) {
                arg0->unk_548 = 0xF;
                arg0->unk_54A = 0x1F;
                func_02009d88(&data_020fdc60, 0x1E);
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
                func_020264d8(arg0->unk_00C, -1);
                arg0->step++;
            }
            break;
        case 3:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->timer   = 0;
                arg0->unk_53A = 4;
                func_0200a060(&data_020fdc60, 0, 7);
                arg0->step++;
            }
            break;
        case 4:
            if (arg0->unk_544 != 0) {
                arg0->unk_53A = 4;
            } else {
                func_0202649c(arg0->unk_00C, -1);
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
                func_02009c6c(&data_020fdc60, func_02009e40(&data_020fdc60));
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
            if (func_020a63e0(arg0->unk_554) != 0) {
                arg0->step = 1;
            }
            break;
    }
    return 0;
}
