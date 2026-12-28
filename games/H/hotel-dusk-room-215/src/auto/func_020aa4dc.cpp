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
void func_02005f48(void *, s32);
void func_02007a5c(void *, s32);
void func_0200a060(void *, s32, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
void func_02081c40(void *, s32, s32, s32, s32, s32);
void func_02082758(void *, s32, s32);
s32 func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
s32 func_020834fc(void *, s32, s32, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
void func_020941f4(void *, s32, s32, s32, s32, s32, s32);
void func_02094ae4(void *, u8, u8);
s32 func_02097350(void *);
void *func_020a3a54(Scene *, void *);
void func_020a64d0(void *);
extern const char data_020e253c[];
extern const char data_020e2554[];
extern const char data_020fc204[];
extern const char data_020fc214[];
extern const char data_020fc21c[];
extern const char data_020fc22c[];
extern const char data_020fc234[];
extern const char data_020fc244[];
extern const char data_020fc24c[];
extern const char data_020fc25c[];
extern const char data_020fc264[];
extern const char data_020fc274[];
extern const char data_020fc27c[];
extern const char data_020fc28c[];
extern const char data_020fc294[];
extern const char data_020fc2a4[];
extern const char data_020fc2ac[];
extern const char data_020fc2b8[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_0211003c[];

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

s32 func_020aa4dc(Scene *self, void *script) {
    void *archive;
    s32 data;
    s32 sound;

    self->unk_18(script);
    switch (self->state) {
        case 0:
            SetPriority((volatile u16 *) 0x04000008, 0);
            if (func_02097350(data_021046b8) == 0) {
                func_02007a5c(data_020fda08, 1);
            }
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_02005f48(data_020fd994, 0);
            func_01ff9880(&self->archive, data_020e2554, data_020e253c);
            func_02082f9c(data_020fe578, 6, 0, data_020fc204, data_020fc214, &self->archive);
            func_02082f9c(data_020fe578, 6, 1, data_020fc21c, data_020fc22c, &self->archive);
            func_02082f9c(data_020fe578, 6, 2, data_020fc234, data_020fc244, &self->archive);
            func_02082f9c(data_020fe578, 6, 3, data_020fc24c, data_020fc25c, &self->archive);
            func_020834fc(data_020fe578, 6, 0, -1, -1);
            func_020834fc(data_020fe578, 6, 1, -1, -1);
            func_020834fc(data_020fe578, 6, 2, -1, -1);
            func_020834fc(data_020fe578, 6, 3, -1, -1);
            func_02082f9c(data_020fe578, 7, 0, data_020fc264, data_020fc274, &self->archive);
            func_02082f9c(data_020fe578, 7, 1, data_020fc27c, data_020fc28c, &self->archive);
            func_02082f9c(data_020fe578, 7, 2, data_020fc294, data_020fc2a4, &self->archive);
            func_020834fc(data_020fe578, 7, 0, -1, -1);
            func_020834fc(data_020fe578, 7, 1, -1, -1);
            func_020834fc(data_020fe578, 7, 2, -1, -1);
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
            archive = func_020a3a54(self, script);
            data    = func_01ff99ac(archive, func_01ff9930(archive, data_020fc2ac));
            sound   = (int) data_0211003c;
            func_020941f4((void *) sound, 1, 2, func_01ff9a30(archive), 12, 1, data);
            func_02094ae4((void *) sound, 1, 2);
            func_0200a060(data_020fdc60, 1, 0x14);
            self->state++;
            break;
        case 1:
            self->timer++;
            if (self->timer >= 15) {
                self->timer = 0;
                func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 48, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 3, -16.0f, 48, 0);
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
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 32, 0);
            }
            if (self->timer >= 150) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            self->timer = 0;
            archive     = func_020a3a54(self, script);
            data        = func_01ff99ac(archive, func_01ff9930(archive, data_020fc2b8));
            sound       = (int) data_0211003c;
            func_020941f4((void *) sound, 1, 3, func_01ff9a30(archive), 12, 1, data);
            func_02094ae4((void *) sound, 1, 3);
            func_02081c40(data_0210bc08, 1, 4, 8, 1, 48);
            self->alphaC = 10;
            self->alphaD = 31;
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 32, 0);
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
                func_02082758(data_0210bc08, 1, 4);
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 48, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, 0.0f, 48, 0);
                self->state++;
            }
            break;
        case 6:
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            if (func_02081550(data_0210bc08, 0) != 0 && func_02081550(data_0210bc08, 1) != 0) {
                func_02007a5c(data_020fda08, 0);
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
