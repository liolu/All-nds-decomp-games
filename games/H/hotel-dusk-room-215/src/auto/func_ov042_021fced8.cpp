#include "m2c.h"

struct Room {
    u8 unk_000[4];
    u8 unk_004[0x29C];
};

struct Listener {
    s32 unk_0;
    s32 unk_4;
};

struct Obj : Room, Listener {
    s16 state;
    s16 step;
    s16 timer;
    f32 scrollA;
    f32 scrollB;
    s32 line;
    u8 unk_2BC[4];
    s16 alpha;
    s16 offset;
    u8 camera[0x15C];
    u8 file[0x118];
    s16 loaded;
};

struct Stage {
    u8 unk_000[0x17A];
    s16 unk_17A;
    s16 unk_17C;
    u8 unk_17E[0x44E];
    s32 unk_5CC;
};

extern "C" {
void func_02005f48(void *, s32);
void func_02026594(void *);
void func_0204cfdc(Stage *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d480(Stage *, s32);
void func_0204d494(Stage *, s32, void *);
void func_0204d78c(Stage *);
void func_020512c8(Stage *, Listener *, s32);
void func_0205a1ac(void *);
void func_0205aa8c(void *, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s16, void *, void *, void *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02088f64(void *, s32, s32, s32);
void func_02088fac(void *, s32, s32, s32, s32);
void func_02088fc4(void *, s32);
void func_02089074(void *, f32, f32);
s32 func_02097350(void *);
void func_020989bc(void *, s32);
s32 func_ov042_021fe54c(Obj *);
extern u8 data_020fd994[];
extern u8 data_020fdfb4[];
extern u8 data_020fe578[];
extern Stage data_020ff87c;
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
extern s16 data_ov042_021fe640;
extern u8 data_ov042_021fe7bc[];
extern u8 data_ov042_021fe7cc[];
extern u8 data_ov042_021fe7d8[];
extern u8 data_ov042_021fe7e8[];
extern u8 data_ov042_021fe7f8[];
extern u8 data_ov042_021fe808[];
extern u8 data_ov042_021fe814[];
extern u8 data_ov042_021fe824[];
extern u8 data_ov042_021fe834[];
}

extern "C" s32 func_ov042_021fced8(Obj *arg0) {
    s32 ret = 0;

    func_02026594(arg0->unk_004);
    func_0204d78c(&data_020ff87c);
    if (arg0->loaded != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff87c.unk_17A = 0;
        data_020ff87c.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_02088f64(arg0->camera, 0, 0, 0);
            func_02088fac(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(arg0->camera, 0);
            func_02089074(arg0->camera, 0.5f, 5.0f);
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 1, 0);
            arg0->step  = 0;
            arg0->state = 1;
            break;
        case 1:
            switch (arg0->step) {
                case 0:
                    arg0->scrollA = -1.5f;
                    arg0->scrollB = -2.333f;
                    func_02082f9c(data_020fe578, 6, 0, data_ov042_021fe7bc, 0, arg0->file);
                    func_020834fc(data_020fe578, 6, 0, -1, -1);
                    func_02082f9c(data_020fe578, 7, 1, data_ov042_021fe7cc, 0, arg0->file);
                    func_020834fc(data_020fe578, 7, 1, -1, -1);
                    func_02082f9c(data_020fe578, 6, 2, data_ov042_021fe7d8, 0, arg0->file);
                    func_020834fc(data_020fe578, 6, 2, -1, -1);
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.002f;
                    arg0->scrollB -= 0.005f;
                    if (!(arg0->scrollB > -3.0f)) {
                        func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.003f;
                    arg0->scrollB -= 0.007f;
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_02083c54(data_020fe578, 6, 0, 1, 1);
                        func_02083420(data_020fe578, 6, 0);
                        func_02083c54(data_020fe578, 7, 1, 1, 1);
                        func_02083420(data_020fe578, 7, 1);
                        func_02083c54(data_020fe578, 6, 2, 1, 1);
                        func_02083420(data_020fe578, 6, 2);
                        arg0->step++;
                    }
                    break;
                default:
                    arg0->step = 0;
                    arg0->state++;
                    break;
            }
            break;
        case 2:
            switch (arg0->step) {
                case 0:
                    arg0->alpha   = 15;
                    arg0->offset  = 4;
                    arg0->timer   = 0;
                    arg0->scrollA = 0.5f;
                    arg0->scrollB = -0.666f;
                    func_02082f9c(data_020fe578, 6, 0, data_ov042_021fe7e8, 0, arg0->file);
                    func_020834fc(data_020fe578, 6, 0, -1, -1);
                    func_02082f9c(data_020fe578, 6, 1, data_ov042_021fe7f8, 0, arg0->file);
                    func_020834fc(data_020fe578, 6, 1, -1, -1);
                    func_02082f9c(data_020fe578, 7, 2, data_ov042_021fe808, 0, arg0->file);
                    func_020834fc(data_020fe578, 7, 2, -1, -1);
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->timer++;
                    if (arg0->alpha > 0 && arg0->timer % 20 == 0) {
                        arg0->alpha--;
                    }
                    if (arg0->offset > 0 && arg0->timer % 40 == 0) {
                        arg0->offset--;
                    }
                    arg0->scrollA -= 0.001f;
                    arg0->scrollB += 0.0007f;
                    if (!(arg0->scrollA > 0.1f)) {
                        func_020512c8(&data_020ff87c, arg0, 1);
                        arg0->step = 100;
                    }
                    break;
                case 100:
                    arg0->step++;
                    break;
                case 101:
                    arg0->step++;
                    break;
                case 102:
                    arg0->step++;
                    break;
                case 103:
                    func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                    func_020512c8(&data_020ff87c, 0, 1);
                    arg0->step = 2;
                    break;
                case 2:
                    arg0->scrollA -= 0.0015f;
                    arg0->scrollB += 0.001f;
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_02083c54(data_020fe578, 6, 0, 1, 1);
                        func_02083420(data_020fe578, 6, 0);
                        func_02083c54(data_020fe578, 6, 1, 1, 1);
                        func_02083420(data_020fe578, 6, 1);
                        func_02083c54(data_020fe578, 7, 2, 1, 1);
                        func_02083420(data_020fe578, 7, 2);
                        arg0->step++;
                    }
                    break;
                default:
                    arg0->step = 0;
                    arg0->state++;
                    break;
            }
            break;
        case 3:
            switch (arg0->step) {
                case 0:
                    func_02005f48(data_020fd994, 1);
                    arg0->scrollA = -0.5f;
                    arg0->scrollB = 0.0f;
                    arg0->line    = -0x30;
                    arg0->timer   = 0;
                    func_02082f9c(data_020fe578, 7, 1, data_ov042_021fe814, 0, arg0->file);
                    func_020834fc(data_020fe578, 7, 1, -1, -1);
                    func_02082f9c(data_020fe578, 7, 0, data_ov042_021fe824, 0, arg0->file);
                    func_020834fc(data_020fe578, 7, 0, -1, -1);
                    func_02082f9c(data_020fe578, 7, 2, data_ov042_021fe7d8, 0, arg0->file);
                    func_020834fc(data_020fe578, 7, 2, -1, -1);
                    func_0204cfdc(&data_020ff87c, 0, 0xE, 4, 0, 0, -1, 0);
                    func_0204d494(&data_020ff87c, 0, data_ov042_021fe834);
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.0007f;
                    arg0->timer++;
                    if (arg0->timer % data_ov042_021fe640 == 0) {
                        arg0->line++;
                    }
                    arg0->scrollB -= 0.001f;
                    if (!(arg0->scrollB > -0.2f)) {
                        func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.0014f;
                    arg0->scrollB -= 0.002f;
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_02083c54(data_020fe578, 7, 0, 1, 1);
                        func_02083420(data_020fe578, 7, 0);
                        func_02083c54(data_020fe578, 7, 1, 1, 1);
                        func_02083420(data_020fe578, 7, 1);
                        func_02083c54(data_020fe578, 7, 2, 1, 1);
                        func_02083420(data_020fe578, 7, 2);
                        arg0->step++;
                    }
                    break;
                default:
                    arg0->step = 0;
                    arg0->state++;
                    break;
            }
            break;
        case 4:
            switch (arg0->step) {
                case 0:
                    arg0->step++;
                    break;
                default:
                    arg0->step  = 0;
                    arg0->state = 0;
                    return 2;
            }
            break;
    }
    if (func_ov042_021fe54c(arg0) != 0) {
        func_02097350(data_021046b8);
        ret = 1;
    }
    return ret;
}
