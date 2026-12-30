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

s32 func_02098c64(void *);
s32 func_020989ec(void *);
void func_020826c0(void *, f32, s32, f32, s32);
void func_020825b4(void *, f32, s32, f32, s32);
s32 func_02082944(void *, s32);
s32 func_020078dc(void *);
void func_0200679c(void *);
void func_020067d0(void *);
s32 func_02006810(void *);
void func_020c2ec4(void);
void func_02092478(void *);
void func_0205b3e4(void *, s32, s32);
void func_02088560(void *);
void func_02005f20(void *, s32);
u32 func_02005ba4(void *, s32, s32);
u32 func_02005a7c(void *, s32, s32);
void func_02005d78(void *, s32, u32);
void func_02005ec8(void *, s32, u32);
void func_02030ac8(View *);
void func_02030adc(View *, s32, s32, s32);
void func_02030c3c(View *, s32);
void func_02030c08(View *, s32);
void *func_02004e88(u32);
SceneBase *func_0205db54(void *);
void func_0205dbc8(SceneBase *, View *, void *);
s32 func_0205dd0c(SceneBase *);
void func_0205dccc(SceneBase *);
void func_020d066c(char *, const char *, ...);
void func_02083b10(void *, s32, s16, char *, s32, s32, s32);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_020922a4(void *, s32);
void func_02086eac(void *, s32, void *);
void func_0205d2c0(void *);
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_020fde48[];
extern u8 data_020fe3f8[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern const char data_020f42cc[];
extern const char *data_020f420c[];

static inline SceneBase *NewScene(void) {
    void *memory = func_02004e88(0x150);

    if (memory != NULL) {
        return func_0205db54(memory);
    }
    return (SceneBase *) memory;
}

static inline s32 IsFadeDone(void) {
    if (func_02098c64(data_02104afc) != 0) {
        return func_02082944(data_0210c074, 1);
    }
    return func_02082944(data_0210c074, 0);
}

void func_02051f78(Mixer *self) {
    s32 i;

    switch (self->phase) {
        case 0:
            break;
        case 1:
            if (func_02098c64(data_02104afc) != 0) {
                func_020826c0(data_0210c074, -16.0f, 10, 0.0f, 0);
            } else {
                func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 0);
            }
            self->phase = 2;
            break;
        case 2: {
            s32 done   = IsFadeDone();
            s16 screen = func_02098c64(data_02104afc);

            if (done != 0 && screen == func_020078dc(data_020fde48)) {
                self->phase = 3;
                func_0200679c(data_020fde48);
                func_020c2ec4();
            }
            break;
        }
        case 3:
            self->phase = 4;
            self->step  = 0;
            break;
        case 4:
            func_02098c64(data_02104afc);
            func_020c2ec4();
            if (self->step == 0) {
                func_02092478(self->unk_08A4);
                func_0205b3e4(data_020fe3f8, 0, 0);
                func_02088560(self->unk_01BC);
                func_02005f20(data_020fddd4, 0);
                self->step++;
            } else if (self->step == 1) {
                self->textures[0] = func_02005ba4(data_020fddd4, 2, 0x2000);
                self->textures[1] = func_02005ba4(data_020fddd4, 2, 0x2000);
                self->textures[2] = func_02005ba4(data_020fddd4, 2, 0x2000);
                self->palettes[0] = func_02005a7c(data_020fddd4, 1, 0x1000);
                self->palettes[1] = func_02005a7c(data_020fddd4, 1, 0x1000);
                self->palettes[2] = func_02005a7c(data_020fddd4, 1, 0x1000);
                self->step++;
            } else if (self->step == 2) {
                func_02030ac8(self->view);
                self->step++;
            } else if (self->step == 3) {
                func_02030adc(self->view, 1, 0, 1);
                self->step  = 0;
                self->scene = NewScene();
                func_0205dbc8(self->scene, self->view, self->unk_1054);
                self->phase = 5;
                func_02030c3c(self->view, 0);
                self->view->Refresh();
            }
            func_020c2ec4();
            break;
        case 5: {
            s16 screen = func_02098c64(data_02104afc);

            if (func_0205dd0c(self->scene) == 3 && screen == func_020078dc(data_020fde48)) {
                func_020c2ec4();
                if (func_020989ec(data_02104afc) != 0x2D) {
                    char path[0x100];

                    for (i = 0; i < 3; i++) {
                        func_020d066c(path, data_020f42cc, data_020f420c[i]);
                        func_02083b10(data_020fe9bc, 5, i + 0x80, path, 0, 0, 0);
                        func_0208421c(data_020fe9bc, 5, i + 0x80, -1, -1);
                    }
                }
                func_020c2ec4();
                self->phase = 6;
            }
            break;
        }
        case 6: {
            s32 screen = func_02098c64(data_02104afc);

            if (func_020078dc(data_020fde48) == (s16) screen) {
                func_020067d0(data_020fde48);
                func_020c2ec4();
                if (func_02098c64(data_02104afc) != 0) {
                    func_020826c0(data_0210c074, 0.0f, 10, -16.0f, 0);
                } else {
                    func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 0);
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
            if (func_0205dd0c(self->scene) == 0) {
                self->phase = 10;
            }
            break;
        case 10:
            break;
        case 11:
            self->phase = 12;
            break;
        case 12:
            if (func_02098c64(data_02104afc) != 0) {
                func_020826c0(data_0210c074, -16.0f, 10, 0.0f, 1);
            } else {
                func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 1);
            }
            self->phase = 13;
            break;
        case 13: {
            s32 done   = IsFadeDone();
            s16 screen = func_02098c64(data_02104afc);

            if (done != 0 && screen == func_020078dc(data_020fde48)) {
                self->phase = 14;
            }
            break;
        }
        case 14:
            func_020c2ec4();
            if (self->step == 0) {
                func_02098c64(data_02104afc);
                if (func_02006810(data_020fde48) == 0) {
                    self->step++;
                }
            } else if (self->step == 1) {
                func_02030c08(self->view, 1);
                func_0205dccc(self->scene);
                if (self->scene != NULL) {
                    self->scene->Delete();
                }
                self->scene    = 0;
                self->unk_111B = 0;
                for (i = 0; i < 3; i++) {
                    func_02084974(data_020fe9bc, 5, i + 0x80, 1, 1);
                    func_02084140(data_020fe9bc, 5, i + 0x80);
                }
                for (i = 0; i < 3; i++) {
                    func_02005d78(data_020fddd4, 2, self->textures[i]);
                    func_02005ec8(data_020fddd4, 1, self->palettes[i]);
                }
                func_02005f20(data_020fddd4, 1);
                self->step++;
            } else if (self->step == 2) {
                func_0200679c(data_020fde48);
                self->step++;
            } else if (self->step == 3) {
                self->step++;
            } else if (self->step == 4) {
                func_02098c64(data_02104afc);
                func_020922a4(self->unk_08A4, 0);
                func_02086eac(self->unk_01BC, 0, self->unk_041C);
                func_0205d2c0(self->unk_05A0);
                self->phase = 15;
                self->step  = 0;
            }
            break;
        case 15:
            if (func_02098c64(data_02104afc) != 0) {
                func_020826c0(data_0210c074, 0.0f, 10, -16.0f, 0);
            } else {
                func_020825b4(data_0210c074, 0.0f, 10, -16.0f, 0);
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
