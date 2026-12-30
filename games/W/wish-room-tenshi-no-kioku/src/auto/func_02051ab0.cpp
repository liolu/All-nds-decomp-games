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

s32 func_02097358(void *);
s32 func_020970e0(void *);
void func_02081df0(void *, f32, s32, f32, s32);
void func_02081ce4(void *, f32, s32, f32, s32);
s32 func_02082074(void *, s32);
s32 func_020078ec(void *);
void func_020067ac(void *);
void func_020067e0(void *);
s32 func_02006820(void *);
void func_020c33c8(void);
void func_02090d88(void *);
void func_0205af0c(void *, s32, s32);
void func_02087c90(void *);
void func_02005f30(void *, s32);
u32 func_02005bb4(void *, s32, s32);
u32 func_02005a8c(void *, s32, s32);
void func_02005d88(void *, s32, u32);
void func_02005ed8(void *, s32, u32);
void func_020306bc(View *);
void func_020306d0(View *, s32, s32, s32);
void func_02030830(View *, s32);
void func_020307fc(View *, s32);
void *func_02004e98(u32);
SceneBase *func_0205d668(void *);
void func_0205d6dc(SceneBase *, View *, void *);
s32 func_0205d820(SceneBase *);
void func_0205d7e0(SceneBase *);
void func_020d0504(char *, const char *, ...);
void func_02083240(void *, s32, s16, char *, s32, s32, s32);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_02090bb4(void *, s32);
void func_020865dc(void *, s32, void *);
void func_0205cde8(void *);
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_020fdf08[];
extern u8 data_020fe4b4[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern const char data_020f3b34[];
extern const char *data_020f3aac[];

static inline SceneBase *NewScene(void) {
    void *memory = func_02004e98(0x150);

    if (memory != NULL) {
        return func_0205d668(memory);
    }
    return (SceneBase *) memory;
}

static inline s32 IsFadeDone(void) {
    if (func_02097358(data_02104738) != 0) {
        return func_02082074(data_0210bc88, 1);
    }
    return func_02082074(data_0210bc88, 0);
}

void func_02051ab0(Mixer *self) {
    s32 i;

    switch (self->phase) {
        case 0:
            break;
        case 1:
            if (func_02097358(data_02104738) != 0) {
                func_02081df0(data_0210bc88, -16.0f, 10, 0.0f, 0);
            } else {
                func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 0);
            }
            self->phase = 2;
            break;
        case 2: {
            s32 done   = IsFadeDone();
            s16 screen = func_02097358(data_02104738);

            if (done != 0 && screen == func_020078ec(data_020fdf08)) {
                self->phase = 3;
                func_020067ac(data_020fdf08);
                func_020c33c8();
            }
            break;
        }
        case 3:
            self->phase = 4;
            self->step  = 0;
            break;
        case 4:
            func_02097358(data_02104738);
            func_020c33c8();
            if (self->step == 0) {
                func_02090d88(self->unk_08A4);
                func_0205af0c(data_020fe4b4, 0, 0);
                func_02087c90(self->unk_01BC);
                func_02005f30(data_020fde94, 0);
                self->step++;
            } else if (self->step == 1) {
                self->textures[0] = func_02005bb4(data_020fde94, 2, 0x2000);
                self->textures[1] = func_02005bb4(data_020fde94, 2, 0x2000);
                self->textures[2] = func_02005bb4(data_020fde94, 2, 0x2000);
                self->palettes[0] = func_02005a8c(data_020fde94, 1, 0x1000);
                self->palettes[1] = func_02005a8c(data_020fde94, 1, 0x1000);
                self->palettes[2] = func_02005a8c(data_020fde94, 1, 0x1000);
                self->step++;
            } else if (self->step == 2) {
                func_020306bc(self->view);
                self->step++;
            } else if (self->step == 3) {
                func_020306d0(self->view, 1, 0, 1);
                self->step  = 0;
                self->scene = NewScene();
                func_0205d6dc(self->scene, self->view, self->unk_1054);
                self->phase = 5;
                func_02030830(self->view, 0);
                self->view->Refresh();
            }
            func_020c33c8();
            break;
        case 5: {
            s16 screen = func_02097358(data_02104738);

            if (func_0205d820(self->scene) == 3 && screen == func_020078ec(data_020fdf08)) {
                func_020c33c8();
                if (func_020970e0(data_02104738) != 0x2D) {
                    char path[0x100];

                    for (i = 0; i < 3; i++) {
                        func_020d0504(path, data_020f3b34, data_020f3aac[i]);
                        func_02083240(data_020fea78, 5, i + 0x80, path, 0, 0, 0);
                        func_0208394c(data_020fea78, 5, i + 0x80, -1, -1);
                    }
                }
                func_020c33c8();
                self->phase = 6;
            }
            break;
        }
        case 6: {
            s32 screen = func_02097358(data_02104738);

            if (func_020078ec(data_020fdf08) == (s16) screen) {
                func_020067e0(data_020fdf08);
                func_020c33c8();
                if (func_02097358(data_02104738) != 0) {
                    func_02081df0(data_0210bc88, 0.0f, 10, -16.0f, 0);
                } else {
                    func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 0);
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
            if (func_0205d820(self->scene) == 0) {
                self->phase = 10;
            }
            break;
        case 10:
            break;
        case 11:
            self->phase = 12;
            break;
        case 12:
            if (func_02097358(data_02104738) != 0) {
                func_02081df0(data_0210bc88, -16.0f, 10, 0.0f, 1);
            } else {
                func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 1);
            }
            self->phase = 13;
            break;
        case 13: {
            s32 done   = IsFadeDone();
            s16 screen = func_02097358(data_02104738);

            if (done != 0 && screen == func_020078ec(data_020fdf08)) {
                self->phase = 14;
            }
            break;
        }
        case 14:
            func_020c33c8();
            if (self->step == 0) {
                func_02097358(data_02104738);
                if (func_02006820(data_020fdf08) == 0) {
                    self->step++;
                }
            } else if (self->step == 1) {
                func_020307fc(self->view, 1);
                func_0205d7e0(self->scene);
                if (self->scene != NULL) {
                    self->scene->Delete();
                }
                self->scene    = 0;
                self->unk_111B = 0;
                for (i = 0; i < 3; i++) {
                    func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
                    func_02083870(data_020fea78, 5, i + 0x80);
                }
                for (i = 0; i < 3; i++) {
                    func_02005d88(data_020fde94, 2, self->textures[i]);
                    func_02005ed8(data_020fde94, 1, self->palettes[i]);
                }
                func_02005f30(data_020fde94, 1);
                self->step++;
            } else if (self->step == 2) {
                func_020067ac(data_020fdf08);
                self->step++;
            } else if (self->step == 3) {
                self->step++;
            } else if (self->step == 4) {
                func_02097358(data_02104738);
                func_02090bb4(self->unk_08A4, 0);
                func_020865dc(self->unk_01BC, 0, self->unk_041C);
                func_0205cde8(self->unk_05A0);
                self->phase = 15;
                self->step  = 0;
            }
            break;
        case 15:
            if (func_02097358(data_02104738) != 0) {
                func_02081df0(data_0210bc88, 0.0f, 10, -16.0f, 0);
            } else {
                func_02081ce4(data_0210bc88, 0.0f, 10, -16.0f, 0);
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
