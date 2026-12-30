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
void func_02005f20(void *, s32);
void func_02026f90(void *);
void func_0204d8d8(Stage *, s32, s32, s32, s32, s32, s32, s32);
void func_0204dd7c(Stage *, s32);
void func_0204dd90(Stage *, s32, void *);
void func_0204e088(Stage *);
void func_02051c10(Stage *, Listener *, s32);
void func_0205ab04(void *);
void func_0205b3e4(void *, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
s32 func_02083cbc(void *, s32, s16, void *, void *, void *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d94(void *, f32, f32);
s32 func_02098c64(void *);
void func_0209a464(void *, s32);
s32 func_ov042_021ff144(Obj *);
extern u8 data_020fddd4[];
extern u8 data_020fe3f8[];
extern u8 data_020fe9bc[];
extern Stage data_020ffcc0;
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
extern s16 data_ov042_021ff200;
extern u8 data_ov042_021ff2d0[];
extern u8 data_ov042_021ff2e0[];
extern u8 data_ov042_021ff2ec[];
extern u8 data_ov042_021ff2fc[];
extern u8 data_ov042_021ff30c[];
extern u8 data_ov042_021ff31c[];
extern u8 data_ov042_021ff328[];
extern u8 data_ov042_021ff338[];
extern u8 data_ov042_021ff348[];
}

extern "C" s32 func_ov042_021fd9e0(Obj *arg0) {
    s32 ret = 0;

    func_02026f90(arg0->unk_004);
    func_0204e088(&data_020ffcc0);
    if (arg0->loaded != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffcc0.unk_17A = 0;
        data_020ffcc0.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_02089c84(arg0->camera, 0, 0, 0);
            func_02089ccc(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(arg0->camera, 0);
            func_02089d94(arg0->camera, 0.5f, 5.0f);
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 1, 0);
            arg0->step  = 0;
            arg0->state = 1;
            break;
        case 1:
            switch (arg0->step) {
                case 0:
                    arg0->scrollA = -1.5f;
                    arg0->scrollB = -2.333f;
                    arg0->line    = -0x140;
                    func_02083cbc(data_020fe9bc, 6, 0, data_ov042_021ff2d0, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
                    func_02083cbc(data_020fe9bc, 7, 1, data_ov042_021ff2e0, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 7, 1, -1, -1);
                    func_02083cbc(data_020fe9bc, 6, 2, data_ov042_021ff2ec, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
                    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.002f;
                    arg0->scrollB -= 0.005f;
                    arg0->line++;
                    if (!(arg0->scrollB > -3.0f)) {
                        func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.003f;
                    arg0->scrollB -= 0.007f;
                    arg0->line++;
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_02084974(data_020fe9bc, 6, 0, 1, 1);
                        func_02084140(data_020fe9bc, 6, 0);
                        func_02084974(data_020fe9bc, 7, 1, 1, 1);
                        func_02084140(data_020fe9bc, 7, 1);
                        func_02084974(data_020fe9bc, 6, 2, 1, 1);
                        func_02084140(data_020fe9bc, 6, 2);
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
                    func_02083cbc(data_020fe9bc, 6, 0, data_ov042_021ff2fc, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
                    func_02083cbc(data_020fe9bc, 6, 1, data_ov042_021ff30c, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
                    func_02083cbc(data_020fe9bc, 7, 2, data_ov042_021ff31c, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 7, 2, -1, -1);
                    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0x1E, 0);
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
                        func_02051c10(&data_020ffcc0, arg0, 1);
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
                    func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                    func_02051c10(&data_020ffcc0, 0, 1);
                    arg0->step = 2;
                    break;
                case 2:
                    arg0->scrollA -= 0.0015f;
                    arg0->scrollB += 0.001f;
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_02084974(data_020fe9bc, 6, 0, 1, 1);
                        func_02084140(data_020fe9bc, 6, 0);
                        func_02084974(data_020fe9bc, 6, 1, 1, 1);
                        func_02084140(data_020fe9bc, 6, 1);
                        func_02084974(data_020fe9bc, 7, 2, 1, 1);
                        func_02084140(data_020fe9bc, 7, 2);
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
                    func_02005f20(data_020fddd4, 1);
                    arg0->scrollA = -0.5f;
                    arg0->scrollB = 0.0f;
                    arg0->line    = -0x30;
                    arg0->timer   = 0;
                    func_02083cbc(data_020fe9bc, 7, 1, data_ov042_021ff328, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 7, 1, -1, -1);
                    func_02083cbc(data_020fe9bc, 7, 0, data_ov042_021ff338, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 7, 0, -1, -1);
                    func_02083cbc(data_020fe9bc, 7, 2, data_ov042_021ff2ec, 0, arg0->file);
                    func_0208421c(data_020fe9bc, 7, 2, -1, -1);
                    func_0204d8d8(&data_020ffcc0, 0, 0xE, 4, 0, 0, -1, 0);
                    func_0204dd90(&data_020ffcc0, 0, data_ov042_021ff348);
                    func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.0007f;
                    arg0->timer++;
                    if (arg0->timer % data_ov042_021ff200 == 0) {
                        arg0->line++;
                    }
                    arg0->scrollB -= 0.001f;
                    if (!(arg0->scrollB > -0.2f)) {
                        func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.0014f;
                    arg0->scrollB -= 0.002f;
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_02084974(data_020fe9bc, 7, 0, 1, 1);
                        func_02084140(data_020fe9bc, 7, 0);
                        func_02084974(data_020fe9bc, 7, 1, 1, 1);
                        func_02084140(data_020fe9bc, 7, 1);
                        func_02084974(data_020fe9bc, 7, 2, 1, 1);
                        func_02084140(data_020fe9bc, 7, 2);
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
    if (func_ov042_021ff144(arg0) != 0) {
        func_02098c64(data_02104afc);
        ret = 1;
    }
    return ret;
}
