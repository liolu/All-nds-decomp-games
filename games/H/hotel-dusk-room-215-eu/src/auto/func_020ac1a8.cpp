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
void func_02005fdc(void *, s32);
void func_02007af0(void *, s32);
void func_0200a0f4(void *, s32, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082d64(void *, s32);
void func_02083454(void *, s32, s32, s32, s32, s32);
void func_02083f6c(void *, s32, s32);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084d10(void *, s32, s32, s32, s32);
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a888(Camera *, f32, f32);
void func_02095b84(void *, s32, s32, s32, s32, s32, s32);
void func_02096474(void *, u8, u8);
s32 func_02098d00(void *);
void *func_020a5598(Scene *, void *);
void func_020a8014(void *);
extern const char data_020e5234[];
extern const char data_020e524c[];
extern const char data_020ff5e8[];
extern const char data_020ff5f8[];
extern const char data_020ff600[];
extern const char data_020ff610[];
extern const char data_020ff618[];
extern const char data_020ff628[];
extern const char data_020ff630[];
extern const char data_020ff640[];
extern const char data_020ff648[];
extern const char data_020ff658[];
extern const char data_020ff660[];
extern const char data_020ff670[];
extern const char data_020ff678[];
extern const char data_020ff688[];
extern const char data_020ff690[];
extern const char data_020ff69c[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113544[];

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

s32 func_020ac1a8(Scene *self, void *script) {
    void *archive;
    s32 data;
    s32 sound;

    self->unk_18(script);
    switch (self->state) {
        case 0:
            SetPriority((volatile u16 *) 0x04000008, 0);
            if (func_02098d00(data_02107b98) == 0) {
                func_02007af0(data_02100ee8, 1);
            }
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            func_020a8014(self);
            func_02005fdc(data_02100e74, 0);
            func_01ff9880(&self->archive, data_020e524c, data_020e5234);
            func_020847b0(data_02101a58, 6, 0, data_020ff5e8, data_020ff5f8, &self->archive);
            func_020847b0(data_02101a58, 6, 1, data_020ff600, data_020ff610, &self->archive);
            func_020847b0(data_02101a58, 6, 2, data_020ff618, data_020ff628, &self->archive);
            func_020847b0(data_02101a58, 6, 3, data_020ff630, data_020ff640, &self->archive);
            func_02084d10(data_02101a58, 6, 0, -1, -1);
            func_02084d10(data_02101a58, 6, 1, -1, -1);
            func_02084d10(data_02101a58, 6, 2, -1, -1);
            func_02084d10(data_02101a58, 6, 3, -1, -1);
            func_020847b0(data_02101a58, 7, 0, data_020ff648, data_020ff658, &self->archive);
            func_020847b0(data_02101a58, 7, 1, data_020ff660, data_020ff670, &self->archive);
            func_020847b0(data_02101a58, 7, 2, data_020ff678, data_020ff688, &self->archive);
            func_02084d10(data_02101a58, 7, 0, -1, -1);
            func_02084d10(data_02101a58, 7, 1, -1, -1);
            func_02084d10(data_02101a58, 7, 2, -1, -1);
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
            archive = func_020a5598(self, script);
            data    = func_01ff99ac(archive, func_01ff9930(archive, data_020ff690));
            sound   = (int) data_02113544;
            func_02095b84((void *) sound, 1, 2, func_01ff9a30(archive), 12, 1, data);
            func_02096474((void *) sound, 1, 2);
            func_0200a0f4(data_02101140, 1, 0x14);
            self->state++;
            break;
        case 1:
            self->timer++;
            if (self->timer >= 15) {
                self->timer = 0;
                func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 48, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 3, -16.0f, 48, 0);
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
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 32, 0);
            }
            if (self->timer >= 150) {
                self->timer = 0;
                self->state++;
            }
            break;
        case 3:
            self->timer = 0;
            archive     = func_020a5598(self, script);
            data        = func_01ff99ac(archive, func_01ff9930(archive, data_020ff69c));
            sound       = (int) data_02113544;
            func_02095b84((void *) sound, 1, 3, func_01ff9a30(archive), 12, 1, data);
            func_02096474((void *) sound, 1, 3);
            func_02083454(data_0210f110, 1, 4, 8, 1, 48);
            self->alphaC = 10;
            self->alphaD = 31;
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 32, 0);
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
                func_02083f6c(data_0210f110, 1, 4);
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 48, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, 0.0f, 48, 0);
                self->state++;
            }
            break;
        case 6:
            self->time++;
            self->x = 144 + (s32) (self->speedX * self->time);
            self->y = self->speedY * self->time;
            if (func_02082d64(data_0210f110, 0) != 0 && func_02082d64(data_0210f110, 1) != 0) {
                func_02007af0(data_02100ee8, 0);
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
