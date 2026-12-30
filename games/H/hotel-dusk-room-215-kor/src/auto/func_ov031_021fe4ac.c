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

void func_02027654(void *, s32);
void func_02027698(void *, s32);
s32 func_0200952c(void *, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
void func_0209127c(void *);
s32 func_02091388(void *);
void func_020a1160(void *, Vec3 *, f32);
void *func_ov031_021fe238(Obj *);
void func_ov031_021fe25c(Obj *, s32);
void func_ov031_021fe280(Obj *);
s32 func_ov031_021fe6c0(Obj *);
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_0210c074;

s32 func_ov031_021fe4ac(Obj *arg0) {
    switch (arg0->step) {
        case 0:
            func_02027654(arg0->unk_0C, 0x3C);
            func_02082010(&data_0210c074, 1, 0x3F, 3, -16.0f, 0x50, 0);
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
            func_020a1160(func_ov031_021fe238(arg0), &pos, angle);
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
                func_ov031_021fe280(arg0);
                if (func_0200952c(&data_020fdc80, 5) != 0) {
                    func_02027698(arg0->unk_0C, 0x3C);
                    arg0->step++;
                }
            } else if (func_ov031_021fe6c0(arg0) != 0) {
                arg0->step++;
            }
            break;
        case 4:
            arg0->timer++;
            if (func_02082270(&data_0210c074, 0) != 0) {
                if (func_02091388(arg0->unk_640) != 0) {
                    func_0209127c(arg0->unk_640);
                }
                func_ov031_021fe25c(arg0, 0);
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
