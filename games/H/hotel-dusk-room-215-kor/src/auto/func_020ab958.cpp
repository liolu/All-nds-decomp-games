/* compiler: 2.0/sp1p2 -O4,p */
#include "m2c.h"

struct Camera {
    s32 unk_00[0x63];
};

struct Archive {
    u8 pad_00[0x110];
};

class Scene {
public:
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0C();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(void *script);
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 mode;
    s16 alphaA;
    s16 alphaB;
    s16 alphaC;
    s16 frameA;
    s16 frameB;
    s16 alphaD;
    s16 x;
    s16 y;
    s16 time;
    f32 speedX;
    f32 speedY;
};

extern "C" {
s32 func_01ff9880(Archive *, const char *, const char *);
s32 func_01ff9930(void *, const char *);
s32 func_01ff99ac(void *, s32);
s32 func_01ff9a30(void *);
void func_02005f20(void *, s32);
void func_02007a34(void *, s32);
void func_0200a038(void *, s32, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
void func_02082960(void *, s32, s32, s32, s32, s32);
void func_02083478(void *, s32, s32);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208421c(void *, s32, s32, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
void func_020959b0(void *, s32, s32, s32, s32, s32, s32);
void func_020962a0(void *, u8, u8);
s32 func_02098c64(void *);
void *func_020a5508(Scene *, void *);
void func_020a77c4(void *);
extern const char data_020e3554[];
extern const char data_020e356c[];
extern const char data_020fc4d8[];
extern const char data_020fc4e8[];
extern const char data_020fc4f0[];
extern const char data_020fc500[];
extern const char data_020fc508[];
extern const char data_020fc518[];
extern const char data_020fc520[];
extern const char data_020fc530[];
extern const char data_020fc538[];
extern const char data_020fc548[];
extern const char data_020fc550[];
extern const char data_020fc560[];
extern const char data_020fc568[];
extern const char data_020fc578[];
extern const char data_020fc580[];
extern const char data_020fc58c[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021104a8[];

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

s32 func_020ab958(Scene *self, void *script) {
    void *archive;
    s32 data;
    s32 sound;

    self->unk_18(script);
    switch (self->state) {
        case 0:
            SetPriority((volatile u16 *) 0x04000008, 0);
            if (func_02098c64(data_02104afc) == 0) {
                func_02007a34(data_020fde48, 1);
            }
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            func_020a77c4(self);
            func_02005f20(data_020fddd4, 0);
            func_01ff9880(&self->archive, data_020e356c, data_020e3554);
            func_02083cbc(data_020fe9bc, 6, 0, data_020fc4d8, data_020fc4e8, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 1, data_020fc4f0, data_020fc500, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 2, data_020fc508, data_020fc518, &self->archive);
            func_02083cbc(data_020fe9bc, 6, 3, data_020fc520, data_020fc530, &self->archive);
            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
            func_0208421c(data_020fe9bc, 6, 2, -1, -1);
            func_0208421c(data_020fe9bc, 6, 3, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 0, data_020fc538, data_020fc548, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 1, data_020fc550, data_020fc560, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 2, data_020fc568, data_020fc578, &self->archive);
            func_0208421c(data_020fe9bc, 7, 0, -1, -1);
            func_0208421c(data_020fe9bc, 7, 1, -1, -1);
            func_0208421c(data_020fe9bc, 7, 2, -1, -1);
            self->alphaA = 31;
            self->alphaD = 0;
            self->alphaB = 31;
            self->alphaC = 15;
            self->frameA = 0;
            self->frameB = 0;
            self->timer  = 0;
            self->speedX = -0.384f;
            self->speedY = 0.128f;
            self->x      = 144;
            self->y      = 0;
            self->time   = 0;
            if (self->mode != 0) {
                self->frameA = 0;
                self->frameB = 0;
            }
            archive = func_020a5508(self, script);
            data    = func_01ff99ac(archive, func_01ff9930(archive, data_020fc580));
            sound   = (int) data_021104a8;
            func_020959b0((void *) sound, 1, 2, func_01ff9a30(archive), 12, 1, data);
            func_020962a0((void *) sound, 1, 2);
            func_0200a038(data_020fe0a0, 1, 0x14);
            self->state++;
            break;
        case 1:
            self->timer++;
            if (self->timer >= 15) {
                self->timer = 0;
                func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 48, 0);
                func_02082010(data_0210c074, 1, 0x3F, 3, -16.0f, 48, 0);
                self->state++;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer % 5 == 0) {
                self->frameB++;
            }
            if (self->timer % 15 == 0) {
                self->frameA++;
            }
            if (self->timer == 118) {
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 32, 0);
            }
            if (self->timer >= 150) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            self->timer = 0;
            archive     = func_020a5508(self, script);
            data        = func_01ff99ac(archive, func_01ff9930(archive, data_020fc58c));
            sound       = (int) data_021104a8;
            func_020959b0((void *) sound, 1, 3, func_01ff9a30(archive), 12, 1, data);
            func_020962a0((void *) sound, 1, 3);
            func_02082960(data_0210c074, 1, 4, 8, 1, 48);
            self->alphaC = 10;
            self->alphaD = 31;
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 32, 0);
            self->state++;
            break;
        case 4:
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            self->timer++;
            if (self->timer % 2 == 0) {
                if (self->alphaD < 31) {
                    self->alphaD++;
                } else {
                    self->state++;
                }
            }
            break;
        case 5:
            if (self->timer % 8 == 0) {
                if (self->alphaC < 16) {
                    self->alphaC++;
                }
            }
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            if (self->time > 150) {
                func_02083478(data_0210c074, 1, 4);
                func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 48, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, 0.0f, 48, 0);
                self->state++;
            }
            break;
        case 6:
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            if (func_02082270(data_0210c074, 0) != 0 && func_02082270(data_0210c074, 1) != 0) {
                func_02007a34(data_020fde48, 0);
                SetPriority((volatile u16 *) 0x04000008, 3);
                *(volatile u32 *) 0x04000540 = 0;
                self->timer                  = 0;
                self->frameA                 = 0;
                self->frameB                 = 0;
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
}
