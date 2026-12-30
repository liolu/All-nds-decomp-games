#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0C[0x2E0];
} Gauge;

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void fadeOut(s32);

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 afterWait;
    u8 afterClose;
    u8 afterFade;
    u8 step;
    u8 unk_30A[2];
    s32 timer;
    u8 choice;
    u8 unk_311[0x320 - 0x311];
    s32 unk_320;
    s32 unk_324;
    Gauge gauge;
    void *layout;
};

extern "C" {
s32 func_0206ca54(Obj *);
void func_0206da54(Obj *);
s32 func_0206e8cc(Obj *, s32, s32, void *);
void func_02082090(void *, s32, s32, s32, s32, s32);
s32 func_02082538(void *, s32);
s32 func_0206cd34(Obj *, s32, s32, s32, s32);
s32 func_0206cd68(Obj *);
void func_0206d3f0(Obj *, u32);
s32 func_0206d5a0(Obj *, s32);
void func_0206cdc8(Obj *, s32);
void func_02009f14(void *, s32);
s32 func_0206d174(Obj *, s32, void *);
s32 func_0207b8fc(Obj *);
s32 func_0206d0c0(Obj *, s32, s32, s32);
void func_02080ff0(void *, s32, s32, s16, s16);
void func_0209b594(Gauge *);
void func_0209b9b0(Gauge *);
void func_0207b584(Obj *);
void func_0207b820(Obj *);
void func_0207b82c(Obj *);
void func_02082ba8(void *, s32, s32);
void func_0209b974(Gauge *);
extern void *data_020f9404[];
extern s32 data_020fe160;
extern s32 data_0210bc88;

s32 func_0207af4c(Obj *self) {
    s32 ret = func_0206ca54(self);

    func_0206da54(self);
    switch (self->mode) {
        case 0:
            if (func_0206e8cc(self, 1, 3, self->layout) != 0) {
                func_02082090(&data_0210bc88, 1, 4, 8, 1, 0x1E);
                self->mode++;
            }
            break;
        case 1:
            if (func_02082538(&data_0210bc88, 1) == 0) {
                break;
            }
            self->mode++;
        case 2:
            if (func_0206cd34(self, 4, 1, 4, -1) == 0) {
                break;
            }
            self->mode++;
        case 3:
            if (func_0206cd68(self) != 0) {
                func_02082090(&data_0210bc88, 1, 4, 8, 0, 1);
                func_0206d3f0(self, 2);
                self->mode = 0x30;
            }
            break;
        case 0x30:
            if (func_0206d5a0(self, 2) != 0) {
                func_0206cdc8(self, 0x75);
                self->mode = 0x31;
            }
            break;
        case 0x31:
            break;
        case 0x40:
            func_02009f14(&data_020fe160, 0);
            self->mode       = 0x50;
            self->afterFade  = 12;
            self->afterClose = 0x41;
            break;
        case 12:
            if (func_0206d174(self, 2, data_020f9404[self->choice]) != 0) {
                self->mode++;
            }
            break;
        case 13:
            if (func_0206d174(self, 3, data_020f9404[self->choice + 1]) != 0) {
                self->mode = 14;
                self->step = 0;
            }
            break;
        case 14:
            if (func_0207b8fc(self) != 0) {
                self->mode++;
            }
            break;
        case 15:
            if (func_0206d0c0(self, 1, 2, 2) != 0) {
                self->mode++;
            }
            break;
        case 16:
            if (func_0206d0c0(self, 1, 3, 3) != 0) {
                self->unk_320 = 0;
                self->unk_324 = 0;
                self->mode++;
            }
            break;
        case 17:
            func_02080ff0(&data_0210bc88, 1, 3, 0xC0, 0);
            func_02080ff0(&data_0210bc88, 1, 2, 0, 0);
            func_0209b594(&self->gauge);
            self->gauge.unk_08 = 0;
            func_0209b9b0(&self->gauge);
            self->mode = 0x52;
            break;
        case 0x41:
            func_0207b584(self);
            func_0207b820(self);
            func_0207b82c(self);
            break;
        case 0x42:
            if (func_0206e8cc(self, 1, 3, self->layout) != 0) {
                func_02080ff0(&data_0210bc88, 1, 3, 0, 0);
                func_02080ff0(&data_0210bc88, 1, 2, 0, 0);
                func_02082ba8(&data_0210bc88, 1, 4);
                func_0209b974(&self->gauge);
                self->mode       = 0x52;
                self->afterClose = 0x30;
            }
            break;
        case 0x50:
            self->fadeOut(1);
            self->mode = 0x51;
            break;
        case 0x51:
            if (func_0206d5a0(self, 2) != 0) {
                self->mode = self->afterFade;
            }
            break;
        case 0x52:
            func_0206d3f0(self, 1);
            self->mode = self->afterClose;
            break;
        case 0x53:
            self->timer--;
            if (self->timer < 0) {
                self->mode = self->afterWait;
            }
            break;
    }
    return ret;
}
}
