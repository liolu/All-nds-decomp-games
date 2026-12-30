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
void func_02005f30(void *, s32);
void func_02026674(void *);
void func_0204d478(Stage *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d900(Stage *, s32);
void func_0204d914(Stage *, s32, void *);
void func_0204dc0c(Stage *);
void func_02051748(Stage *, Listener *, s32);
void func_0205a62c(void *);
void func_0205af0c(void *, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s16, void *, void *, void *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_020894c4(void *, f32, f32);
s32 func_02097358(void *);
void func_020989c4(void *, s32);
s32 func_ov042_021fe6bc(Obj *);
extern u8 data_020fde94[];
extern u8 data_020fe4b4[];
extern u8 data_020fea78[];
extern Stage data_020ffd7c;
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
extern s16 data_ov042_021fe7a0;
extern u8 data_ov042_021fe91c[];
extern u8 data_ov042_021fe92c[];
extern u8 data_ov042_021fe938[];
extern u8 data_ov042_021fe948[];
extern u8 data_ov042_021fe958[];
extern u8 data_ov042_021fe968[];
extern u8 data_ov042_021fe974[];
extern u8 data_ov042_021fe984[];
extern u8 data_ov042_021fe994[];
}

extern "C" s32 func_ov042_021fcf58(Obj *arg0) {
    s32 ret = 0;

    func_02026674(arg0->unk_004);
    func_0204dc0c(&data_020ffd7c);
    if (arg0->loaded != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffd7c.unk_17A = 0;
        data_020ffd7c.unk_17C = 0;
        arg0->loaded          = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_020893b4(arg0->camera, 0, 0, 0);
            func_020893fc(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(arg0->camera, 0);
            func_020894c4(arg0->camera, 0.5f, 5.0f);
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
            arg0->step  = 0;
            arg0->state = 1;
            break;
        case 1:
            switch (arg0->step) {
                case 0:
                    arg0->scrollA = -1.5f;
                    arg0->scrollB = -2.333f;
                    arg0->line    = -0x140;
                    func_020833ec(data_020fea78, 6, 0, data_ov042_021fe91c, 0, arg0->file);
                    func_0208394c(data_020fea78, 6, 0, -1, -1);
                    func_020833ec(data_020fea78, 7, 1, data_ov042_021fe92c, 0, arg0->file);
                    func_0208394c(data_020fea78, 7, 1, -1, -1);
                    func_020833ec(data_020fea78, 6, 2, data_ov042_021fe938, 0, arg0->file);
                    func_0208394c(data_020fea78, 6, 2, -1, -1);
                    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.002f;
                    arg0->scrollB -= 0.005f;
                    arg0->line++;
                    if (!(arg0->scrollB > -3.0f)) {
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.003f;
                    arg0->scrollB -= 0.007f;
                    arg0->line++;
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_020840a4(data_020fea78, 6, 0, 1, 1);
                        func_02083870(data_020fea78, 6, 0);
                        func_020840a4(data_020fea78, 7, 1, 1, 1);
                        func_02083870(data_020fea78, 7, 1);
                        func_020840a4(data_020fea78, 6, 2, 1, 1);
                        func_02083870(data_020fea78, 6, 2);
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
                    func_020833ec(data_020fea78, 6, 0, data_ov042_021fe948, 0, arg0->file);
                    func_0208394c(data_020fea78, 6, 0, -1, -1);
                    func_020833ec(data_020fea78, 6, 1, data_ov042_021fe958, 0, arg0->file);
                    func_0208394c(data_020fea78, 6, 1, -1, -1);
                    func_020833ec(data_020fea78, 7, 2, data_ov042_021fe968, 0, arg0->file);
                    func_0208394c(data_020fea78, 7, 2, -1, -1);
                    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x1E, 0);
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
                        func_02051748(&data_020ffd7c, arg0, 1);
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
                    func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                    func_02051748(&data_020ffd7c, 0, 1);
                    arg0->step = 2;
                    break;
                case 2:
                    arg0->scrollA -= 0.0015f;
                    arg0->scrollB += 0.001f;
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_020840a4(data_020fea78, 6, 0, 1, 1);
                        func_02083870(data_020fea78, 6, 0);
                        func_020840a4(data_020fea78, 6, 1, 1, 1);
                        func_02083870(data_020fea78, 6, 1);
                        func_020840a4(data_020fea78, 7, 2, 1, 1);
                        func_02083870(data_020fea78, 7, 2);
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
                    func_02005f30(data_020fde94, 1);
                    arg0->scrollA = -0.5f;
                    arg0->scrollB = 0.0f;
                    arg0->line    = -0x30;
                    arg0->timer   = 0;
                    func_020833ec(data_020fea78, 7, 1, data_ov042_021fe974, 0, arg0->file);
                    func_0208394c(data_020fea78, 7, 1, -1, -1);
                    func_020833ec(data_020fea78, 7, 0, data_ov042_021fe984, 0, arg0->file);
                    func_0208394c(data_020fea78, 7, 0, -1, -1);
                    func_020833ec(data_020fea78, 7, 2, data_ov042_021fe938, 0, arg0->file);
                    func_0208394c(data_020fea78, 7, 2, -1, -1);
                    func_0204d478(&data_020ffd7c, 0, 0xE, 4, 0, 0, -1, 0);
                    func_0204d914(&data_020ffd7c, 0, data_ov042_021fe994);
                    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.0007f;
                    arg0->timer++;
                    if (arg0->timer % data_ov042_021fe7a0 == 0) {
                        arg0->line++;
                    }
                    arg0->scrollB -= 0.001f;
                    if (!(arg0->scrollB > -0.2f)) {
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.0014f;
                    arg0->scrollB -= 0.002f;
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_020840a4(data_020fea78, 7, 0, 1, 1);
                        func_02083870(data_020fea78, 7, 0);
                        func_020840a4(data_020fea78, 7, 1, 1, 1);
                        func_02083870(data_020fea78, 7, 1);
                        func_020840a4(data_020fea78, 7, 2, 1, 1);
                        func_02083870(data_020fea78, 7, 2);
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
    if (func_ov042_021fe6bc(arg0) != 0) {
        func_02097358(data_02104738);
        ret = 1;
    }
    return ret;
}
