#include "m2c.h"

struct ScreenBase {
    void *vtable;
};

struct LoadTask {
    void *vtable;
};

struct Image {
    s8 unk_00[0x48];
};

struct Self : public ScreenBase, public LoadTask {
    s8 unk_08[8];
    s16 unk_10;
    u8 touched;
    u8 ready;
    s16 state;
    s8 unk_16[2];
    s16 kind;
    s16 unk_1A;
    s8 unk_1C[6];
    char image[0x10];
    char model[0x10];
    s16 top;
    s16 left;
    s16 keep;
    s8 unk_48[4];
    s32 x;
    s32 y;
    s32 z;
    Image picture;
    s32 list;
    s32 id;
    s32 mainVram;
    s32 subVram;
    s8 unk_B0[2];
    s16 skipped;
};

struct Scene {
    s8 unk_000[0x16A];
    s16 unk_16A;
    s8 unk_16C[0x2DC];
    s32 unk_448;
    s8 unk_44C[0x698];
    u8 unk_AE4;
};

struct Loader {
    s8 unk_00[0x60];
    s32 busy;
};

extern "C" {
s32 func_01ff9930(s32, const char *);
s32 func_01ff99ac(s32, s32);
s32 func_01ff99f0(s32, s32);
const char *func_01ff9a30(s32);
void func_02005d88(void *, u32, s32);
void func_02005ed8(void *, s32, s32);
void func_02007d1c(Loader *, LoadTask *);
s32 func_020097c4(void *);
u8 func_0200983c(void *);
void func_0200a048(void *, s32, s32);
s32 func_0200fedc(Self *);
void func_02010020(Self *, s32, s32);
void func_0204cf1c(Scene *);
void func_0204d418(Scene *, s32);
void func_0204d850(Scene *, s32, s32);
void func_0204d914(Scene *, s32, const char *);
s32 func_0204daf0(Scene *, s32);
f32 func_0204db14(Scene *, s32);
void func_0204db54(Scene *, s32, s32);
void func_0204dc0c(Scene *);
void func_020502d8(Scene *, s32, s32, s32);
s32 func_020508f4(Scene *, s32);
void func_02051748(Scene *, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020836ac(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_020837c8(void *, s16, s16);
s32 func_02083870(void *, s16, s16);
void func_02083984(void *, s16, s16, Image *, s32, s32);
s32 func_020840a4(void *, s16, s16, s32, u8);
s32 func_02097358(void *);
void func_0209ad84(void *);
s32 func_0209ae5c(void *);
void func_0209af48(void *);
void func_0209b138(void *);
s32 func_020bd2bc(s32, s32);
s32 func_020d0504(char *, const char *, ...);
s32 func_020d06f4(const char *);
extern const char data_020ea98c[];
extern u8 data_020fdd5a[];
extern u8 data_020fddfc[];
extern u8 data_020fde94[];
extern Loader data_020fdf08;
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern Scene data_020ffd7c;
extern u8 data_02101204[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];

static inline s32 ToFx32(s32 value) {
    return value > 0 ? (value << 12) + 0.5f : (value << 12) - 0.5f;
}

static inline s32 IsSceneReady(const Scene *scene) {
    return scene->unk_16A != -1 ? scene->unk_AE4 : 1;
}

s32 func_0200f284(Self *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            self->state = 1;
            if (data_020ffd7c.unk_448 != 0) {
                func_0204cf1c(&data_020ffd7c);
            }
            break;
        case 1:
            if (func_020d06f4(self->model) != 0) {
                self->kind   = 0;
                self->state  = 2;
                self->unk_10 = 1;
            } else {
                self->kind   = 1;
                self->state  = 9;
                self->unk_10 = 1;
            }
            break;
        case 2:
            func_020502d8(&data_020ffd7c, 0, -16, 10);
            self->state = 3;
            break;
        case 3:
            if (func_020508f4(&data_020ffd7c, 0) != 0) {
                char path[0x40];
                s32 archive;
                s32 index;
                s32 offset;
                s32 size;

                if (func_02097358(data_02104738) != 0) {
                    func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 10, 0);
                }
                func_0204db54(&data_020ffd7c, 0, 0);
                func_0204d850(&data_020ffd7c, 0, 0);
                func_0204d418(&data_020ffd7c, 0);
                archive = (int) data_02101204;
                func_020d0504(path, data_020ea98c, self->image);
                index      = func_01ff9930(archive, path);
                offset     = func_01ff99ac(archive, index);
                size       = func_01ff99f0(archive, index);
                self->list = 8;
                self->id   = 0x14;
                func_020836ac(data_020fea78, self->list, self->id, func_01ff9a30(archive), offset, size, 0, 0);
                self->state = 4;
            }
            break;
        case 4:
            if (func_020837c8(data_020fea78, self->list, self->id) != 0) {
                func_02083984(data_020fea78, self->list, self->id, &self->picture, -1, -1);
                func_02010020(self, 0x100, 0xC0);
                self->state = 5;
            }
            break;
        case 5:
            if (data_020fdf08.busy == 0) {
                func_0204d914(&data_020ffd7c, 0, self->model);
                func_02007d1c(&data_020fdf08, self);
                self->state = 6;
            }
            break;
        case 7:
            if (func_0204daf0(&data_020ffd7c, 0) != 0 && func_0204db14(&data_020ffd7c, 0) >= 1.0f) {
                self->state = 8;
            }
            break;
        case 8:
            func_020502d8(&data_020ffd7c, 0, 0, 10);
            self->state = 13;
            break;
        case 9: {
            char path[0x40];
            s32 archive;
            s32 index;
            s32 offset;
            s32 size;
            s32 x;
            s32 y;

            if (func_02097358(data_02104738) != 0) {
                func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 10, 0);
            }
            archive = (int) data_02101204;
            func_020d0504(path, data_020ea98c, self->image);
            index      = func_01ff9930(archive, path);
            offset     = func_01ff99ac(archive, index);
            size       = func_01ff99f0(archive, index);
            self->list = 0;
            self->id   = 1;
            func_020836ac(data_020fea78, self->list, self->id, func_01ff9a30(archive), offset, size, 0, 0);
            self->state = 10;
            y           = func_020bd2bc(ToFx32(self->top) - 0x5F800, 0x5F800);
            x           = func_020bd2bc(ToFx32(self->left) - 0x7F800, 0x7F800);
            self->x     = x;
            self->y     = y;
            self->z     = 0;
            break;
        }
        case 10:
            if (func_020837c8(data_020fea78, self->list, self->id) != 0) {
                func_02083984(data_020fea78, self->list, self->id, &self->picture, -1, -1);
                func_02010020(self, 0x80, 0x80);
                self->state = 11;
            }
            break;
        case 11:
            if (self->kind == 1 && IsSceneReady(&data_020ffd7c) == 0) {
                break;
            }
            if (data_020fdf08.busy == 0) {
                func_02007d1c(&data_020fdf08, self);
                self->state = 12;
            }
            break;
        case 13:
            func_0209ad84(data_020fddfc);
            self->state   = 14;
            self->touched = 0;
            break;
        case 14: {
            s32 done = 1;

            if (func_02097358(data_02104738) != 0 && func_020819a0(data_0210bc88, 0) == 0) {
                done = 0;
            }
            if (func_0200983c(data_020fdd5a) != 0) {
                self->skipped = 1;
                self->state   = 16;
            }
            if (func_0209ae5c(data_020fddfc) != 0 && done != 0) {
                self->state = 15;
            }
            break;
        }
        case 15:
            if (func_0200983c(data_020fdd5a) != 0 || self->skipped != 0) {
                self->state = 16;
            }
            break;
        case 16: {
            s32 chosen;

            if (self->touched == 0 && func_020097c4(data_020fdd5a) != 0) {
                self->touched = 1;
            }
            chosen = 0;
            if (func_020097c4(data_020fdd5a) != 0) {
                chosen = func_0200fedc(self);
            }
            func_0209af48(data_020fddfc);
            if (chosen != 0 && self->ready != 0) {
                func_0200a048(data_020fe160, 0, 8);
                if (self->keep == 0) {
                    self->unk_1A = 0;
                    func_02051748(&data_020ffd7c, 0, 1);
                }
                self->state = 17;
                func_02081740(data_0210bc88, 0, 1, 3, 16.0f, 20, 0);
                func_0209b138(data_020fddfc);
            }
            break;
        }
        case 17:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->touched = 0;
                if (self->keep != 0) {
                    func_020502d8(&data_020ffd7c, 0, -16, 20);
                }
                self->state = 18;
                if (func_02097358(data_02104738) != 0) {
                    func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 10, 0);
                }
            }
            break;
        case 18: {
            s32 done = 1;

            if (func_02097358(data_02104738) != 0 && func_020819a0(data_0210bc88, 0) == 0) {
                done = 0;
            }
            if (done != 0 && (self->keep == 0 || func_020508f4(&data_020ffd7c, 0) != 0)) {
                self->unk_1A = 0;
                func_02051748(&data_020ffd7c, 0, 1);
                func_020840a4(data_020fea78, self->list, self->id, 1, 1);
                func_02083870(data_020fea78, self->list, self->id);
                if (self->mainVram != 0) {
                    if (self->list == 8) {
                        func_02005d88(data_020fde94, 3, self->mainVram);
                    } else {
                        func_02005d88(data_020fde94, 4, self->mainVram);
                    }
                    self->mainVram = 0;
                }
                if (self->subVram != 0) {
                    func_02005ed8(data_020fde94, 1, self->subVram);
                    self->subVram = 0;
                }
                self->state = 19;
                ret         = 2;
            }
            break;
        }
        case 19:
            break;
    }
    func_0204dc0c(&data_020ffd7c);
    return ret;
}
}
