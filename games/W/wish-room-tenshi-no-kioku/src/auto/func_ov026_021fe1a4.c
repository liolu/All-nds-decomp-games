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

void func_020265b8(void *, s32);
void func_02026cbc(void *, s32);
void func_02026d00(void *, s32);
s32 func_020097c4(void *);
void func_0200a048(void *, s32, s32);
void func_0200a30c(void *, s32, s32, s32);
s32 func_020819a0(void *, s32);
void func_ov026_021fe990(Obj *);
extern M2C_UNK data_020fdd5a;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_0210bc88;

s32 func_ov026_021fe1a4(Obj *arg0) {
    s32 ret = 0;

    switch (arg0->step) {
        case 0:
            if (func_020097c4(&data_020fdd5a) != 0) {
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
                func_0200a048(&data_020fe160, 0, 0x2D);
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
                func_020265b8(arg0->unk_00C, -1);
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
                func_02026d00(arg0->unk_00C, 0x3C);
                func_0200a30c(&data_020fe160, -1, 0x3C, 8);
                arg0->step++;
            }
            break;
        case 507:
            if (func_020819a0(&data_0210bc88, 0) != 0) {
                arg0->step = 0;
                func_02026cbc(arg0->unk_00C, 0x3C);
                ret = 1;
            }
            break;
    }
    func_ov026_021fe990(arg0);
    return ret;
}
