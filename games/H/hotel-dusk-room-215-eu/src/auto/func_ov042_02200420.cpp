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
void func_02005fdc(void *, s32);
void func_020275ec(void *);
void func_0204dc44(Stage *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e0e8(Stage *, s32);
void func_0204e0fc(Stage *, s32, void *);
void func_0204e3f4(Stage *);
void func_02051f74(Stage *, Listener *, s32);
void func_0205ae60(void *);
void func_0205b740(void *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s16, void *, void *, void *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
s32 func_02098d00(void *);
void func_0209a500(void *, s32);
s32 func_ov042_02201b84(Obj *);
extern u8 data_02100e74[];
extern u8 data_02101494[];
extern u8 data_02101a58[];
extern Stage data_02102d5c;
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern s16 data_ov042_02201c60;
extern u8 data_ov042_02201ddc[];
extern u8 data_ov042_02201dec[];
extern u8 data_ov042_02201df8[];
extern u8 data_ov042_02201e08[];
extern u8 data_ov042_02201e18[];
extern u8 data_ov042_02201e28[];
extern u8 data_ov042_02201e34[];
extern u8 data_ov042_02201e44[];
extern u8 data_ov042_02201e54[];
}

extern "C" s32 func_ov042_02200420(Obj *arg0) {
    s32 ret = 0;

    func_020275ec(arg0->unk_004);
    func_0204e3f4(&data_02102d5c);
    if (arg0->loaded != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102d5c.unk_17A = 0;
        data_02102d5c.unk_17C = 0;
        arg0->loaded          = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (arg0->state) {
        case 0:
            func_0208a778(arg0->camera, 0, 0, 0);
            func_0208a7c0(arg0->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(arg0->camera, 0);
            func_0208a888(arg0->camera, 0.5f, 5.0f);
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
            arg0->step  = 0;
            arg0->state = 1;
            break;
        case 1:
            switch (arg0->step) {
                case 0:
                    arg0->scrollA = -1.5f;
                    arg0->scrollB = -2.333f;
                    arg0->line    = -0x140;
                    func_020847b0(data_02101a58, 6, 0, data_ov042_02201ddc, 0, arg0->file);
                    func_02084d10(data_02101a58, 6, 0, -1, -1);
                    func_020847b0(data_02101a58, 7, 1, data_ov042_02201dec, 0, arg0->file);
                    func_02084d10(data_02101a58, 7, 1, -1, -1);
                    func_020847b0(data_02101a58, 6, 2, data_ov042_02201df8, 0, arg0->file);
                    func_02084d10(data_02101a58, 6, 2, -1, -1);
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.002f;
                    arg0->scrollB -= 0.005f;
                    arg0->line++;
                    if (!(arg0->scrollB > -3.0f)) {
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.003f;
                    arg0->scrollB -= 0.007f;
                    arg0->line++;
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        func_02085468(data_02101a58, 6, 0, 1, 1);
                        func_02084c34(data_02101a58, 6, 0);
                        func_02085468(data_02101a58, 7, 1, 1, 1);
                        func_02084c34(data_02101a58, 7, 1);
                        func_02085468(data_02101a58, 6, 2, 1, 1);
                        func_02084c34(data_02101a58, 6, 2);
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
                    func_020847b0(data_02101a58, 6, 0, data_ov042_02201e08, 0, arg0->file);
                    func_02084d10(data_02101a58, 6, 0, -1, -1);
                    func_020847b0(data_02101a58, 6, 1, data_ov042_02201e18, 0, arg0->file);
                    func_02084d10(data_02101a58, 6, 1, -1, -1);
                    func_020847b0(data_02101a58, 7, 2, data_ov042_02201e28, 0, arg0->file);
                    func_02084d10(data_02101a58, 7, 2, -1, -1);
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x1E, 0);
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
                        func_02051f74(&data_02102d5c, arg0, 1);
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
                    func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                    func_02051f74(&data_02102d5c, 0, 1);
                    arg0->step = 2;
                    break;
                case 2:
                    arg0->scrollA -= 0.0015f;
                    arg0->scrollB += 0.001f;
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        func_02085468(data_02101a58, 6, 0, 1, 1);
                        func_02084c34(data_02101a58, 6, 0);
                        func_02085468(data_02101a58, 6, 1, 1, 1);
                        func_02084c34(data_02101a58, 6, 1);
                        func_02085468(data_02101a58, 7, 2, 1, 1);
                        func_02084c34(data_02101a58, 7, 2);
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
                    func_02005fdc(data_02100e74, 1);
                    arg0->scrollA = -0.5f;
                    arg0->scrollB = 0.0f;
                    arg0->line    = -0x30;
                    arg0->timer   = 0;
                    func_020847b0(data_02101a58, 7, 1, data_ov042_02201e34, 0, arg0->file);
                    func_02084d10(data_02101a58, 7, 1, -1, -1);
                    func_020847b0(data_02101a58, 7, 0, data_ov042_02201e44, 0, arg0->file);
                    func_02084d10(data_02101a58, 7, 0, -1, -1);
                    func_020847b0(data_02101a58, 7, 2, data_ov042_02201df8, 0, arg0->file);
                    func_02084d10(data_02101a58, 7, 2, -1, -1);
                    func_0204dc44(&data_02102d5c, 0, 0xE, 4, 0, 0, -1, 0);
                    func_0204e0fc(&data_02102d5c, 0, data_ov042_02201e54);
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x1E, 0);
                    arg0->step++;
                    break;
                case 1:
                    arg0->scrollA += 0.0007f;
                    arg0->timer++;
                    if (arg0->timer % data_ov042_02201c60 == 0) {
                        arg0->line++;
                    }
                    arg0->scrollB -= 0.001f;
                    if (!(arg0->scrollB > -0.2f)) {
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x1E, 0);
                        arg0->step++;
                    }
                    break;
                case 2:
                    arg0->scrollA += 0.0014f;
                    arg0->scrollB -= 0.002f;
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        func_02085468(data_02101a58, 7, 0, 1, 1);
                        func_02084c34(data_02101a58, 7, 0);
                        func_02085468(data_02101a58, 7, 1, 1, 1);
                        func_02084c34(data_02101a58, 7, 1);
                        func_02085468(data_02101a58, 7, 2, 1, 1);
                        func_02084c34(data_02101a58, 7, 2);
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
    if (func_ov042_02201b84(arg0) != 0) {
        func_02098d00(data_02107b98);
        ret = 1;
    }
    return ret;
}
