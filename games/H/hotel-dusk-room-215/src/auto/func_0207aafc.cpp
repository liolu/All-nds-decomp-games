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
s32 func_0206c5d8(Obj *);
void func_0206d5d8(Obj *);
s32 func_0206e450(Obj *, s32, s32, void *);
void func_02081c40(void *, s32, s32, s32, s32, s32);
s32 func_020820e8(void *, s32);
s32 func_0206c8b8(Obj *, s32, s32, s32, s32);
s32 func_0206c8ec(Obj *);
void func_0206cf74(Obj *, u32);
s32 func_0206d124(Obj *, s32);
void func_0206c94c(Obj *, s32);
void func_02009f2c(void *, s32);
s32 func_0206ccf8(Obj *, s32, void *);
s32 func_0207b4ac(Obj *);
s32 func_0206cc44(Obj *, s32, s32, s32);
void func_02080ba0(void *, s32, s32, s16, s16);
void func_0209b58c(Gauge *);
void func_0209b9a8(Gauge *);
void func_0207b134(Obj *);
void func_0207b3d0(Obj *);
void func_0207b3dc(Obj *);
void func_02082758(void *, s32, s32);
void func_0209b96c(Gauge *);
extern void *data_020f8c10[];
extern s32 data_020fdc60;
extern s32 data_0210bc08;

s32 func_0207aafc(Obj *self) {
    s32 ret = func_0206c5d8(self);

    func_0206d5d8(self);
    switch (self->mode) {
        case 0:
            if (func_0206e450(self, 1, 3, self->layout) != 0) {
                func_02081c40(&data_0210bc08, 1, 4, 8, 1, 0x1E);
                self->mode++;
            }
            break;
        case 1:
            if (func_020820e8(&data_0210bc08, 1) == 0) {
                break;
            }
            self->mode++;
        case 2:
            if (func_0206c8b8(self, 4, 1, 4, -1) == 0) {
                break;
            }
            self->mode++;
        case 3:
            if (func_0206c8ec(self) != 0) {
                func_02081c40(&data_0210bc08, 1, 4, 8, 0, 1);
                func_0206cf74(self, 2);
                self->mode = 0x30;
            }
            break;
        case 0x30:
            if (func_0206d124(self, 2) != 0) {
                func_0206c94c(self, 0x75);
                self->mode = 0x31;
            }
            break;
        case 0x31:
            break;
        case 0x40:
            func_02009f2c(&data_020fdc60, 0);
            self->mode       = 0x50;
            self->afterFade  = 12;
            self->afterClose = 0x41;
            break;
        case 12:
            if (func_0206ccf8(self, 2, data_020f8c10[self->choice]) != 0) {
                self->mode++;
            }
            break;
        case 13:
            if (func_0206ccf8(self, 3, data_020f8c10[self->choice + 1]) != 0) {
                self->mode = 14;
                self->step = 0;
            }
            break;
        case 14:
            if (func_0207b4ac(self) != 0) {
                self->mode++;
            }
            break;
        case 15:
            if (func_0206cc44(self, 1, 2, 2) != 0) {
                self->mode++;
            }
            break;
        case 16:
            if (func_0206cc44(self, 1, 3, 3) != 0) {
                self->unk_320 = 0;
                self->unk_324 = 0;
                self->mode++;
            }
            break;
        case 17:
            func_02080ba0(&data_0210bc08, 1, 3, 0xC0, 0);
            func_02080ba0(&data_0210bc08, 1, 2, 0, 0);
            func_0209b58c(&self->gauge);
            self->gauge.unk_08 = 0;
            func_0209b9a8(&self->gauge);
            self->mode = 0x52;
            break;
        case 0x41:
            func_0207b134(self);
            func_0207b3d0(self);
            func_0207b3dc(self);
            break;
        case 0x42:
            if (func_0206e450(self, 1, 3, self->layout) != 0) {
                func_02080ba0(&data_0210bc08, 1, 3, 0, 0);
                func_02080ba0(&data_0210bc08, 1, 2, 0, 0);
                func_02082758(&data_0210bc08, 1, 4);
                func_0209b96c(&self->gauge);
                self->mode       = 0x52;
                self->afterClose = 0x30;
            }
            break;
        case 0x50:
            self->fadeOut(1);
            self->mode = 0x51;
            break;
        case 0x51:
            if (func_0206d124(self, 2) != 0) {
                self->mode = self->afterFade;
            }
            break;
        case 0x52:
            func_0206cf74(self, 1);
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
