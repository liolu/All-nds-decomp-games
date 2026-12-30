#include "m2c.h"

extern "C" {

class View {
public:
    virtual void Func00();
    virtual void Func04();
    virtual void Func08();
    virtual void Func0C();
    virtual void Refresh();
};

class SceneBase {
public:
    virtual void Func00();
    virtual void Delete();
};

typedef struct Mixer {
    u8 pad_0000[0x164];
    s16 phase;
    u8 pad_0166[0x3A];
    u32 textures[3];
    u32 palettes[3];
    u8 pad_01B8[4];
    u8 unk_01BC[0x260];
    u8 unk_041C[0x184];
    u8 unk_05A0[0x28];
    SceneBase *scene;
    u8 pad_05CC[0x2D8];
    u8 unk_08A4[0x7AC];
    View *view;
    u8 unk_1054[0x22];
    s16 step;
    u8 pad_1078[0xA3];
    u8 unk_111B;
} Mixer;

s32 func_02098d00(void *);
s32 func_02098a88(void *);
void func_020831b4(void *, f32, s32, f32, s32);
void func_020830a8(void *, f32, s32, f32, s32);
s32 func_02083438(void *, s32);
s32 func_02007998(void *);
void func_02006858(void *);
void func_0200688c(void *);
s32 func_020068cc(void *);
void func_020c5208(void);
void func_0209264c(void *);
void func_0205b740(void *, s32, s32);
void func_02089054(void *);
void func_02005fdc(void *, s32);
u32 func_02005c60(void *, s32, s32);
u32 func_02005b38(void *, s32, s32);
void func_02005e34(void *, s32, u32);
void func_02005f84(void *, s32, u32);
void func_020310fc(View *);
void func_02031110(View *, s32, s32, s32);
void func_02031270(View *, s32);
void func_0203123c(View *, s32);
void *func_02004f44(u32);
SceneBase *func_0205de9c(void *);
void func_0205df10(SceneBase *, View *, void *);
s32 func_0205e054(SceneBase *);
void func_0205e014(SceneBase *);
void func_020d23c0(char *, const char *, ...);
void func_02084604(void *, s32, s16, char *, s32, s32, s32);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_02092478(void *, s32);
void func_020879a0(void *, s32, void *);
void func_0205d61c(void *);
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02100ee8[];
extern u8 data_02101494[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern const char data_020f652c[];
extern const char *data_020f645c[];

static inline SceneBase *NewScene(void) {
    void *memory = func_02004f44(0x150);

    if (memory != NULL) {
        return func_0205de9c(memory);
    }
    return (SceneBase *) memory;
}

static inline s32 IsFadeDone(void) {
    if (func_02098d00(data_02107b98) != 0) {
        return func_02083438(data_0210f110, 1);
    }
    return func_02083438(data_0210f110, 0);
}

void func_020522dc(Mixer *self) {
    s32 i;

    switch (self->phase) {
        case 0:
            break;
        case 1:
            if (func_02098d00(data_02107b98) != 0) {
                func_020831b4(data_0210f110, -16.0f, 10, 0.0f, 0);
            } else {
                func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 0);
            }
            self->phase = 2;
            break;
        case 2: {
            s32 done   = IsFadeDone();
            s16 screen = func_02098d00(data_02107b98);

            if (done != 0 && screen == func_02007998(data_02100ee8)) {
                self->phase = 3;
                func_02006858(data_02100ee8);
                func_020c5208();
            }
            break;
        }
        case 3:
            self->phase = 4;
            self->step  = 0;
            break;
        case 4:
            func_02098d00(data_02107b98);
            func_020c5208();
            if (self->step == 0) {
                func_0209264c(self->unk_08A4);
                func_0205b740(data_02101494, 0, 0);
                func_02089054(self->unk_01BC);
                func_02005fdc(data_02100e74, 0);
                self->step++;
            } else if (self->step == 1) {
                self->textures[0] = func_02005c60(data_02100e74, 2, 0x2000);
                self->textures[1] = func_02005c60(data_02100e74, 2, 0x2000);
                self->textures[2] = func_02005c60(data_02100e74, 2, 0x2000);
                self->palettes[0] = func_02005b38(data_02100e74, 1, 0x1000);
                self->palettes[1] = func_02005b38(data_02100e74, 1, 0x1000);
                self->palettes[2] = func_02005b38(data_02100e74, 1, 0x1000);
                self->step++;
            } else if (self->step == 2) {
                func_020310fc(self->view);
                self->step++;
            } else if (self->step == 3) {
                func_02031110(self->view, 1, 0, 1);
                self->step  = 0;
                self->scene = NewScene();
                func_0205df10(self->scene, self->view, self->unk_1054);
                self->phase = 5;
                func_02031270(self->view, 0);
                self->view->Refresh();
            }
            func_020c5208();
            break;
        case 5: {
            s16 screen = func_02098d00(data_02107b98);

            if (func_0205e054(self->scene) == 3 && screen == func_02007998(data_02100ee8)) {
                func_020c5208();
                if (func_02098a88(data_02107b98) != 0x2D) {
                    char path[0x100];

                    for (i = 0; i < 3; i++) {
                        func_020d23c0(path, data_020f652c, data_020f645c[i]);
                        func_02084604(data_02101a58, 5, i + 0x80, path, 0, 0, 0);
                        func_02084d10(data_02101a58, 5, i + 0x80, -1, -1);
                    }
                }
                func_020c5208();
                self->phase = 6;
            }
            break;
        }
        case 6: {
            s32 screen = func_02098d00(data_02107b98);

            if (func_02007998(data_02100ee8) == (s16) screen) {
                func_0200688c(data_02100ee8);
                func_020c5208();
                if (func_02098d00(data_02107b98) != 0) {
                    func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 0);
                } else {
                    func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 0);
                }
                self->phase = 7;
            }
            break;
        }
        case 7:
            if (IsFadeDone() != 0) {
                self->phase = 8;
            }
            break;
        case 8:
            break;
        case 9:
            if (func_0205e054(self->scene) == 0) {
                self->phase = 10;
            }
            break;
        case 10:
            break;
        case 11:
            self->phase = 12;
            break;
        case 12:
            if (func_02098d00(data_02107b98) != 0) {
                func_020831b4(data_0210f110, -16.0f, 10, 0.0f, 1);
            } else {
                func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 1);
            }
            self->phase = 13;
            break;
        case 13: {
            s32 done   = IsFadeDone();
            s16 screen = func_02098d00(data_02107b98);

            if (done != 0 && screen == func_02007998(data_02100ee8)) {
                self->phase = 14;
            }
            break;
        }
        case 14:
            func_020c5208();
            if (self->step == 0) {
                func_02098d00(data_02107b98);
                if (func_020068cc(data_02100ee8) == 0) {
                    self->step++;
                }
            } else if (self->step == 1) {
                func_0203123c(self->view, 1);
                func_0205e014(self->scene);
                if (self->scene != NULL) {
                    self->scene->Delete();
                }
                self->scene    = 0;
                self->unk_111B = 0;
                for (i = 0; i < 3; i++) {
                    func_02085468(data_02101a58, 5, i + 0x80, 1, 1);
                    func_02084c34(data_02101a58, 5, i + 0x80);
                }
                for (i = 0; i < 3; i++) {
                    func_02005e34(data_02100e74, 2, self->textures[i]);
                    func_02005f84(data_02100e74, 1, self->palettes[i]);
                }
                func_02005fdc(data_02100e74, 1);
                self->step++;
            } else if (self->step == 2) {
                func_02006858(data_02100ee8);
                self->step++;
            } else if (self->step == 3) {
                self->step++;
            } else if (self->step == 4) {
                func_02098d00(data_02107b98);
                func_02092478(self->unk_08A4, 0);
                func_020879a0(self->unk_01BC, 0, self->unk_041C);
                func_0205d61c(self->unk_05A0);
                self->phase = 15;
                self->step  = 0;
            }
            break;
        case 15:
            if (func_02098d00(data_02107b98) != 0) {
                func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 0);
            } else {
                func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 0);
            }
            self->phase = 16;
            break;
        case 16:
            if (IsFadeDone() != 0) {
                self->phase = 0;
            }
            break;
    }
}
}
