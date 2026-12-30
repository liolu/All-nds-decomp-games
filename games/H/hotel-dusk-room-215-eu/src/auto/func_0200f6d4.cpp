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
void func_02005e34(void *, u32, s32);
void func_02005f84(void *, s32, s32);
void func_02007dc8(Loader *, LoadTask *);
s32 func_02009870(void *);
u8 func_020098e8(void *);
void func_0200a0f4(void *, s32, s32);
s32 func_0201032c(Self *);
void func_02010470(Self *, s32, s32);
void func_0204d6e8(Scene *);
void func_0204dbe4(Scene *, s32);
void func_0204e038(Scene *, s32, s32);
void func_0204e0fc(Scene *, s32, const char *);
s32 func_0204e2d8(Scene *, s32);
f32 func_0204e2fc(Scene *, s32);
void func_0204e33c(Scene *, s32, s32);
void func_0204e3f4(Scene *);
void func_02050b04(Scene *, s32, s32, s32);
s32 func_02051120(Scene *, s32);
void func_02051f74(Scene *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_02084a70(void *, s16, s16, const char *, s32, s32, s32, s32);
s32 func_02084b8c(void *, s16, s16);
s32 func_02084c34(void *, s16, s16);
void func_02084d48(void *, s16, s16, Image *, s32, s32);
s32 func_02085468(void *, s16, s16, s32, u8);
s32 func_02098d00(void *);
void func_0209c8c0(void *);
s32 func_0209c998(void *);
void func_0209ca84(void *);
void func_0209cc74(void *);
s32 func_020bf074(s32, s32);
s32 func_020d23c0(char *, const char *, ...);
s32 func_020d25b0(const char *);
extern const char data_020ed52c[];
extern u8 data_02100d3a[];
extern u8 data_02100ddc[];
extern u8 data_02100e74[];
extern Loader data_02100ee8;
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern Scene data_02102d5c;
extern u8 data_021041e4[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

static inline s32 ToFx32(s32 value) {
    return value > 0 ? (value << 12) + 0.5f : (value << 12) - 0.5f;
}

static inline s32 IsSceneReady(const Scene *scene) {
    return scene->unk_16A != -1 ? scene->unk_AE4 : 1;
}

s32 func_0200f6d4(Self *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            self->state = 1;
            if (data_02102d5c.unk_448 != 0) {
                func_0204d6e8(&data_02102d5c);
            }
            break;
        case 1:
            if (func_020d25b0(self->model) != 0) {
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
            func_02050b04(&data_02102d5c, 0, -16, 10);
            self->state = 3;
            break;
        case 3:
            if (func_02051120(&data_02102d5c, 0) != 0) {
                char path[0x40];
                s32 archive;
                s32 index;
                s32 offset;
                s32 size;

                if (func_02098d00(data_02107b98) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
                }
                func_0204e33c(&data_02102d5c, 0, 0);
                func_0204e038(&data_02102d5c, 0, 0);
                func_0204dbe4(&data_02102d5c, 0);
                archive = (int) data_021041e4;
                func_020d23c0(path, data_020ed52c, self->image);
                index      = func_01ff9930(archive, path);
                offset     = func_01ff99ac(archive, index);
                size       = func_01ff99f0(archive, index);
                self->list = 8;
                self->id   = 0x14;
                func_02084a70(data_02101a58, self->list, self->id, func_01ff9a30(archive), offset, size, 0, 0);
                self->state = 4;
            }
            break;
        case 4:
            if (func_02084b8c(data_02101a58, self->list, self->id) != 0) {
                func_02084d48(data_02101a58, self->list, self->id, &self->picture, -1, -1);
                func_02010470(self, 0x100, 0xC0);
                self->state = 5;
            }
            break;
        case 5:
            if (data_02100ee8.busy == 0) {
                func_0204e0fc(&data_02102d5c, 0, self->model);
                func_02007dc8(&data_02100ee8, self);
                self->state = 6;
            }
            break;
        case 7:
            if (func_0204e2d8(&data_02102d5c, 0) != 0 && func_0204e2fc(&data_02102d5c, 0) >= 1.0f) {
                self->state = 8;
            }
            break;
        case 8:
            func_02050b04(&data_02102d5c, 0, 0, 10);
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

            if (func_02098d00(data_02107b98) != 0) {
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 10, 0);
            }
            archive = (int) data_021041e4;
            func_020d23c0(path, data_020ed52c, self->image);
            index      = func_01ff9930(archive, path);
            offset     = func_01ff99ac(archive, index);
            size       = func_01ff99f0(archive, index);
            self->list = 0;
            self->id   = 1;
            func_02084a70(data_02101a58, self->list, self->id, func_01ff9a30(archive), offset, size, 0, 0);
            self->state = 10;
            y           = func_020bf074(ToFx32(self->top) - 0x5F800, 0x5F800);
            x           = func_020bf074(ToFx32(self->left) - 0x7F800, 0x7F800);
            self->x     = x;
            self->y     = y;
            self->z     = 0;
            break;
        }
        case 10:
            if (func_02084b8c(data_02101a58, self->list, self->id) != 0) {
                func_02084d48(data_02101a58, self->list, self->id, &self->picture, -1, -1);
                func_02010470(self, 0x80, 0x80);
                self->state = 11;
            }
            break;
        case 11:
            if (self->kind == 1 && IsSceneReady(&data_02102d5c) == 0) {
                break;
            }
            if (data_02100ee8.busy == 0) {
                func_02007dc8(&data_02100ee8, self);
                self->state = 12;
            }
            break;
        case 13:
            func_0209c8c0(data_02100ddc);
            self->state   = 14;
            self->touched = 0;
            break;
        case 14: {
            s32 done = 1;

            if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
                done = 0;
            }
            if (func_020098e8(data_02100d3a) != 0) {
                self->skipped = 1;
                self->state   = 16;
            }
            if (func_0209c998(data_02100ddc) != 0 && done != 0) {
                self->state = 15;
            }
            break;
        }
        case 15:
            if (func_020098e8(data_02100d3a) != 0 || self->skipped != 0) {
                self->state = 16;
            }
            break;
        case 16: {
            s32 chosen;

            if (self->touched == 0 && func_02009870(data_02100d3a) != 0) {
                self->touched = 1;
            }
            chosen = 0;
            if (func_02009870(data_02100d3a) != 0) {
                chosen = func_0201032c(self);
            }
            func_0209ca84(data_02100ddc);
            if (chosen != 0 && self->ready != 0) {
                func_0200a0f4(data_02101140, 0, 8);
                if (self->keep == 0) {
                    self->unk_1A = 0;
                    func_02051f74(&data_02102d5c, 0, 1);
                }
                self->state = 17;
                func_02082b04(data_0210f110, 0, 1, 3, 16.0f, 20, 0);
                func_0209cc74(data_02100ddc);
            }
            break;
        }
        case 17:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->touched = 0;
                if (self->keep != 0) {
                    func_02050b04(&data_02102d5c, 0, -16, 20);
                }
                self->state = 18;
                if (func_02098d00(data_02107b98) != 0) {
                    func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 10, 0);
                }
            }
            break;
        case 18: {
            s32 done = 1;

            if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
                done = 0;
            }
            if (done != 0 && (self->keep == 0 || func_02051120(&data_02102d5c, 0) != 0)) {
                self->unk_1A = 0;
                func_02051f74(&data_02102d5c, 0, 1);
                func_02085468(data_02101a58, self->list, self->id, 1, 1);
                func_02084c34(data_02101a58, self->list, self->id);
                if (self->mainVram != 0) {
                    if (self->list == 8) {
                        func_02005e34(data_02100e74, 3, self->mainVram);
                    } else {
                        func_02005e34(data_02100e74, 4, self->mainVram);
                    }
                    self->mainVram = 0;
                }
                if (self->subVram != 0) {
                    func_02005f84(data_02100e74, 1, self->subVram);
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
    func_0204e3f4(&data_02102d5c);
    return ret;
}
}
