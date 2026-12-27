#include "m2c.h"

typedef struct {
    s8 unk_000[0xC];
    s8 unk_00C[0x2A0];
    s16 unk_2AC;
    s8 unk_2AE[0x43E - 0x2AE];
    s16 step;
    s16 timer;
    s8 unk_442[0x164C - 0x442];
    s16 unk_164C;
    s8 unk_164E[0xE];
    f32 unk_165C;
} Obj;

void func_020264d8(void *, s32);
void func_02026bdc(void *, s32);
void func_02026c20(void *, s32);
s32 func_020097dc(void *);
void func_0200a060(void *, s32, s32);
void func_0200a2f0(void *, s32, s32, s32);
s32 func_02081550(void *, s32);
void func_ov026_021fe910(Obj *);
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_0210bc08;

s32 func_ov026_021fe124(Obj *arg0) {
    s32 ret = 0;

    switch (arg0->step) {
        case 0:
            if (func_020097dc(&data_020fd85a) != 0) {
                if (arg0->unk_164C > 0) {
                    arg0->step  = 500;
                    arg0->timer = 0xF;
                }
            } else {
                arg0->unk_2AC = 1;
            }
            break;
        case 500:
            arg0->timer--;
            if (arg0->timer > 0) {
                arg0->unk_165C += -9.0f;
            } else {
                arg0->unk_165C = -135.0f;
                arg0->timer    = 0xF;
                arg0->step++;
                func_0200a060(&data_020fdc60, 0, 0x2D);
            }
            break;
        case 501:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->step++;
                arg0->timer = 0x78;
            }
            break;
        case 502:
            arg0->timer--;
            if (arg0->timer > 0) {
                arg0->unk_165C += 1.125f;
            } else {
                arg0->unk_165C = 0.0f;
                arg0->timer    = 0;
                arg0->step++;
            }
            break;
        case 503:
            arg0->timer--;
            if (arg0->timer <= 0) {
                func_020264d8(arg0->unk_00C, -1);
                arg0->step++;
                arg0->timer = 0x1E;
            }
            break;
        case 504:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->step = 0;
                ret        = 1;
            }
            break;
        case 505:
            arg0->timer--;
            if (arg0->timer <= 0) {
                arg0->step = 0;
                ret        = 1;
            }
            break;
        case 506:
            arg0->timer--;
            if (arg0->timer <= 0) {
                func_02026c20(arg0->unk_00C, 0x3C);
                func_0200a2f0(&data_020fdc60, -1, 0x3C, 8);
                arg0->step++;
            }
            break;
        case 507:
            if (func_02081550(&data_0210bc08, 0) != 0) {
                arg0->step = 0;
                func_02026bdc(arg0->unk_00C, 0x3C);
                ret = 1;
            }
            break;
    }
    func_ov026_021fe910(arg0);
    return ret;
}
