#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 unk_00[0xC];
    s8 unk_0C[0x5E6 - 0xC];
    s16 step;
    s16 unk_5E8;
    s16 timer;
    s8 unk_5EC[0x628 - 0x5EC];
    u8 unk_628;
    s8 unk_629[0x640 - 0x629];
    s8 unk_640[4];
} Obj;

void func_02026bdc(void *, s32);
void func_02026c20(void *, s32);
s32 func_02009554(void *, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
void func_0208f8e4(void *);
s32 func_0208f9f0(void *);
void func_0209f6b4(void *, Vec3 *, f32);
void *func_ov031_021fd738(Obj *);
void func_ov031_021fd75c(Obj *, s32);
void func_ov031_021fd780(Obj *);
s32 func_ov031_021fdbc0(Obj *);
extern M2C_UNK data_020fd840;
extern M2C_UNK data_0210bc08;

s32 func_ov031_021fd9ac(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            func_02026bdc(arg0->unk_0C, 0x3C);
            func_020812f0(&data_0210bc08, 1, 0x3F, 3, -16.0f, 0x50, 0);
            arg0->step++;
            break;
        case 1:
            arg0->step++;
            break;
        case 2: {
            Vec3 pos;
            f32 angle;

            arg0->timer = 0;
            pos.x       = 0x200;
            pos.y       = 0x3000;
            pos.z       = 0x77B8;
            angle       = 3.1415927f;
            func_0209f6b4(func_ov031_021fd738(arg0), &pos, angle);
            arg0->step++;
            break;
        }
        case 3:
            if (arg0->timer != -1) {
                arg0->timer++;
            }
            if (arg0->timer > 0xC4) {
                arg0->timer = -1;
            }
            if (arg0->unk_628 != 0) {
                func_ov031_021fd780(arg0);
                if (func_02009554(&data_020fd840, 5) != 0) {
                    func_02026c20(arg0->unk_0C, 0x3C);
                    arg0->step++;
                }
            } else if (func_ov031_021fdbc0(arg0) != 0) {
                arg0->step++;
            }
            break;
        case 4:
            arg0->timer++;
            if (func_02081550(&data_0210bc08, 0) != 0) {
                if (func_0208f9f0(arg0->unk_640) != 0) {
                    func_0208f8e4(arg0->unk_640);
                }
                func_ov031_021fd75c(arg0, 0);
                arg0->timer = 0;
                arg0->step++;
            }
            break;
        case 5:
            arg0->timer++;
            if (arg0->timer >= 100) {
                arg0->step = 0;
                return 1;
            }
            break;
    }
    return 0;
}
