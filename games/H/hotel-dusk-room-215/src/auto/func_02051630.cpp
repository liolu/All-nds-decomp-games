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

s32 func_02097350(void *);
s32 func_020970d8(void *);
void func_020819a0(void *, f32, s32, f32, s32);
void func_02081894(void *, f32, s32, f32, s32);
s32 func_02081c24(void *, s32);
s32 func_02007904(void *);
void func_020067c4(void *);
void func_020067f8(void *);
s32 func_02006838(void *);
void func_020c30dc(void);
void func_02090cbc(void *);
void func_0205aa8c(void *, s32, s32);
void func_02087840(void *);
void func_02005f48(void *, s32);
u32 func_02005bcc(void *, s32, s32);
u32 func_02005aa4(void *, s32, s32);
void func_02005da0(void *, s32, u32);
void func_02005ef0(void *, s32, u32);
void func_020305b8(View *);
void func_020305cc(View *, s32, s32, s32);
void func_0203072c(View *, s32);
void func_020306f8(View *, s32);
void *func_02004eb0(u32);
SceneBase *func_0205d1e8(void *);
void func_0205d25c(SceneBase *, View *, void *);
s32 func_0205d3a0(SceneBase *);
void func_0205d360(SceneBase *);
void func_020d0218(char *, const char *, ...);
void func_02082df0(void *, s32, s16, char *, s32, s32, s32);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_02090ae8(void *, s32);
void func_0208618c(void *, s32, void *);
void func_0205c968(void *);
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_020fda08[];
extern u8 data_020fdfb4[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern const char data_020f3e08[];
extern const char *data_020f3d78[];

static inline SceneBase *NewScene(void) {
    void *memory = func_02004eb0(0x150);

    if (memory != NULL) {
        return func_0205d1e8(memory);
    }
    return (SceneBase *) memory;
}

static inline s32 IsFadeDone(void) {
    if (func_02097350(data_021046b8) != 0) {
        return func_02081c24(data_0210bc08, 1);
    }
    return func_02081c24(data_0210bc08, 0);
}

void func_02051630(Mixer *self) {
    s32 i;

    switch (self->phase) {
        case 0:
            break;
        case 1:
            if (func_02097350(data_021046b8) != 0) {
                func_020819a0(data_0210bc08, -16.0f, 10, 0.0f, 0);
            } else {
                func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 0);
            }
            self->phase = 2;
            break;
        case 2: {
            s32 done   = IsFadeDone();
            s16 screen = func_02097350(data_021046b8);

            if (done != 0 && screen == func_02007904(data_020fda08)) {
                self->phase = 3;
                func_020067c4(data_020fda08);
                func_020c30dc();
            }
            break;
        }
        case 3:
            self->phase = 4;
            self->step  = 0;
            break;
        case 4:
            func_02097350(data_021046b8);
            func_020c30dc();
            if (self->step == 0) {
                func_02090cbc(self->unk_08A4);
                func_0205aa8c(data_020fdfb4, 0, 0);
                func_02087840(self->unk_01BC);
                func_02005f48(data_020fd994, 0);
                self->step++;
            } else if (self->step == 1) {
                self->textures[0] = func_02005bcc(data_020fd994, 2, 0x2000);
                self->textures[1] = func_02005bcc(data_020fd994, 2, 0x2000);
                self->textures[2] = func_02005bcc(data_020fd994, 2, 0x2000);
                self->palettes[0] = func_02005aa4(data_020fd994, 1, 0x1000);
                self->palettes[1] = func_02005aa4(data_020fd994, 1, 0x1000);
                self->palettes[2] = func_02005aa4(data_020fd994, 1, 0x1000);
                self->step++;
            } else if (self->step == 2) {
                func_020305b8(self->view);
                self->step++;
            } else if (self->step == 3) {
                func_020305cc(self->view, 1, 0, 1);
                self->step  = 0;
                self->scene = NewScene();
                func_0205d25c(self->scene, self->view, self->unk_1054);
                self->phase = 5;
                func_0203072c(self->view, 0);
                self->view->Refresh();
            }
            func_020c30dc();
            break;
        case 5: {
            s16 screen = func_02097350(data_021046b8);

            if (func_0205d3a0(self->scene) == 3 && screen == func_02007904(data_020fda08)) {
                func_020c30dc();
                if (func_020970d8(data_021046b8) != 0x2D) {
                    char path[0x100];

                    for (i = 0; i < 3; i++) {
                        func_020d0218(path, data_020f3e08, data_020f3d78[i]);
                        func_02082df0(data_020fe578, 5, i + 0x80, path, 0, 0, 0);
                        func_020834fc(data_020fe578, 5, i + 0x80, -1, -1);
                    }
                }
                func_020c30dc();
                self->phase = 6;
            }
            break;
        }
        case 6: {
            s32 screen = func_02097350(data_021046b8);

            if (func_02007904(data_020fda08) == (s16) screen) {
                func_020067f8(data_020fda08);
                func_020c30dc();
                if (func_02097350(data_021046b8) != 0) {
                    func_020819a0(data_0210bc08, 0.0f, 10, -16.0f, 0);
                } else {
                    func_02081894(data_0210bc08, 0.0f, 10, -16.0f, 0);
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
            if (func_0205d3a0(self->scene) == 0) {
                self->phase = 10;
            }
            break;
        case 10:
            break;
        case 11:
            self->phase = 12;
            break;
        case 12:
            if (func_02097350(data_021046b8) != 0) {
                func_020819a0(data_0210bc08, -16.0f, 10, 0.0f, 1);
            } else {
                func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 1);
            }
            self->phase = 13;
            break;
        case 13: {
            s32 done   = IsFadeDone();
            s16 screen = func_02097350(data_021046b8);

            if (done != 0 && screen == func_02007904(data_020fda08)) {
                self->phase = 14;
            }
            break;
        }
        case 14:
            func_020c30dc();
            if (self->step == 0) {
                func_02097350(data_021046b8);
                if (func_02006838(data_020fda08) == 0) {
                    self->step++;
                }
            } else if (self->step == 1) {
                func_020306f8(self->view, 1);
                func_0205d360(self->scene);
                if (self->scene != NULL) {
                    self->scene->Delete();
                }
                self->scene    = 0;
                self->unk_111B = 0;
                for (i = 0; i < 3; i++) {
                    func_02083c54(data_020fe578, 5, i + 0x80, 1, 1);
                    func_02083420(data_020fe578, 5, i + 0x80);
                }
                for (i = 0; i < 3; i++) {
                    func_02005da0(data_020fd994, 2, self->textures[i]);
                    func_02005ef0(data_020fd994, 1, self->palettes[i]);
                }
                func_02005f48(data_020fd994, 1);
                self->step++;
            } else if (self->step == 2) {
                func_020067c4(data_020fda08);
                self->step++;
            } else if (self->step == 3) {
                self->step++;
            } else if (self->step == 4) {
                func_02097350(data_021046b8);
                func_02090ae8(self->unk_08A4, 0);
                func_0208618c(self->unk_01BC, 0, self->unk_041C);
                func_0205c968(self->unk_05A0);
                self->phase = 15;
                self->step  = 0;
            }
            break;
        case 15:
            if (func_02097350(data_021046b8) != 0) {
                func_020819a0(data_0210bc08, 0.0f, 10, -16.0f, 0);
            } else {
                func_02081894(data_0210bc08, 0.0f, 10, -16.0f, 0);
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
