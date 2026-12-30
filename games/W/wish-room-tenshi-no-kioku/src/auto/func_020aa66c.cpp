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
void func_02005f30(void *, s32);
void func_02007a44(void *, s32);
void func_0200a048(void *, s32, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
void func_02082090(void *, s32, s32, s32, s32, s32);
void func_02082ba8(void *, s32, s32);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208394c(void *, s32, s32, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
void func_020942c0(void *, s32, s32, s32, s32, s32, s32);
void func_02094bb0(void *, u8, u8);
s32 func_02097358(void *);
void *func_020a3a5c(Scene *, void *);
void func_020a64d8(void *);
extern const char data_020e2718[];
extern const char data_020e2730[];
extern const char data_020fca20[];
extern const char data_020fca30[];
extern const char data_020fca38[];
extern const char data_020fca48[];
extern const char data_020fca50[];
extern const char data_020fca60[];
extern const char data_020fca68[];
extern const char data_020fca78[];
extern const char data_020fca80[];
extern const char data_020fca90[];
extern const char data_020fca98[];
extern const char data_020fcaa8[];
extern const char data_020fcab0[];
extern const char data_020fcac0[];
extern const char data_020fcac8[];
extern const char data_020fcad4[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_021100bc[];

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

s32 func_020aa66c(Scene *self, void *script) {
    void *archive;
    s32 data;
    s32 sound;

    self->unk_18(script);
    switch (self->state) {
        case 0:
            SetPriority((volatile u16 *) 0x04000008, 0);
            if (func_02097358(data_02104738) == 0) {
                func_02007a44(data_020fdf08, 1);
            }
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            func_020a64d8(self);
            func_02005f30(data_020fde94, 0);
            func_01ff9880(&self->archive, data_020e2730, data_020e2718);
            func_020833ec(data_020fea78, 6, 0, data_020fca20, data_020fca30, &self->archive);
            func_020833ec(data_020fea78, 6, 1, data_020fca38, data_020fca48, &self->archive);
            func_020833ec(data_020fea78, 6, 2, data_020fca50, data_020fca60, &self->archive);
            func_020833ec(data_020fea78, 6, 3, data_020fca68, data_020fca78, &self->archive);
            func_0208394c(data_020fea78, 6, 0, -1, -1);
            func_0208394c(data_020fea78, 6, 1, -1, -1);
            func_0208394c(data_020fea78, 6, 2, -1, -1);
            func_0208394c(data_020fea78, 6, 3, -1, -1);
            func_020833ec(data_020fea78, 7, 0, data_020fca80, data_020fca90, &self->archive);
            func_020833ec(data_020fea78, 7, 1, data_020fca98, data_020fcaa8, &self->archive);
            func_020833ec(data_020fea78, 7, 2, data_020fcab0, data_020fcac0, &self->archive);
            func_0208394c(data_020fea78, 7, 0, -1, -1);
            func_0208394c(data_020fea78, 7, 1, -1, -1);
            func_0208394c(data_020fea78, 7, 2, -1, -1);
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
            archive = func_020a3a5c(self, script);
            data    = func_01ff99ac(archive, func_01ff9930(archive, data_020fcac8));
            sound   = (int) data_021100bc;
            func_020942c0((void *) sound, 1, 2, func_01ff9a30(archive), 12, 1, data);
            func_02094bb0((void *) sound, 1, 2);
            func_0200a048(data_020fe160, 1, 0x14);
            self->state++;
            break;
        case 1:
            self->timer++;
            if (self->timer >= 15) {
                self->timer = 0;
                func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 48, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 3, -16.0f, 48, 0);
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
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 32, 0);
            }
            if (self->timer >= 150) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            self->timer = 0;
            archive     = func_020a3a5c(self, script);
            data        = func_01ff99ac(archive, func_01ff9930(archive, data_020fcad4));
            sound       = (int) data_021100bc;
            func_020942c0((void *) sound, 1, 3, func_01ff9a30(archive), 12, 1, data);
            func_02094bb0((void *) sound, 1, 3);
            func_02082090(data_0210bc88, 1, 4, 8, 1, 48);
            self->alphaC = 10;
            self->alphaD = 31;
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 32, 0);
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
                func_02082ba8(data_0210bc88, 1, 4);
                func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 48, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, 0.0f, 48, 0);
                self->state++;
            }
            break;
        case 6:
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            if (func_020819a0(data_0210bc88, 0) != 0 && func_020819a0(data_0210bc88, 1) != 0) {
                func_02007a44(data_020fdf08, 0);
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
