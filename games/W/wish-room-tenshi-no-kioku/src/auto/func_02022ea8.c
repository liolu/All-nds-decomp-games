#include "m2c.h"

typedef struct {
    s32 unk_000;
    s32 state;
    s32 selected;
    s8 unk_00C[0x10];
    s32 unk_01C;
    s32 unk_020;
    s16 *unk_024;
    s8 unk_028[0x15C];
    s8 unk_184[4];
} Obj;

typedef struct {
    s32 unk_00[4];
} Rect;

typedef struct {
    s8 unk_00[0x38];
    u8 unk_38;
} System;

s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_02009844(void *, const Rect *);
void func_02009f14(void *, s32);
void func_0206686c(void *);
s32 func_020675b0(void *);
void func_02081ce4(void *, f32, s32, f32, s32);
void func_02081df0(void *, f32, s32, f32, s32);
s32 func_02082074(void *, s32);
void func_0208a12c(void *, s32, s16, s16, s32);
void func_0208a1b4(void *, s32, s32, s32);
void func_0208a3ac(void *, s32);
void func_0208a40c(void *);
void func_0208aaf0(void *, s32, s32);
void func_0208ab74(void *, s32, s32);
s32 func_020b5110(void *, s32);
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern System data_020fdf08;
extern u8 data_020fe160[];
extern u8 data_02100e98[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern s32 data_020ebdc0;
extern Rect data_020ebe14[];

static inline void FadeOut(void) {
    func_02081ce4(data_0210bc88, -16.0f, 5, 0.0f, 0);
    func_02081df0(data_0210bc88, -16.0f, 5, 0.0f, 0);
}

static inline void DrawChoices(Obj *self) {
    func_0208a3ac(data_02102044, 0);
    if (self->selected == 0) {
        func_0208aaf0(data_02102044, 0, 1);
    }
    func_0208a12c(data_02102044, 0, self->unk_01C, data_020ebdc0, func_020b5110(data_02100e98, 0x27));
    func_0208aaf0(data_02102044, 0, 0);
    if (self->selected == 1) {
        func_0208aaf0(data_02102044, 0, 1);
    }
    func_0208a12c(data_02102044, 0, self->unk_020, data_020ebdc0, func_020b5110(data_02100e98, 0x28));
    func_0208aaf0(data_02102044, 0, 0);
}

static inline void Ask(Obj *self) {
    if (self->selected == 0) {
        self->state = 2;
        func_0208a3ac(data_02102044, 1);
        func_0208a1b4(data_02102044, 1, 0x78, func_020b5110(data_02100e98, 0x2A));
        func_02009f14(data_020fe160, 0);
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f14(data_020fe160, 2);
        FadeOut();
    }
}

static inline void Confirm(Obj *self) {
    if (self->selected == 0) {
        self->state = 3;
        func_02009f14(data_020fe160, 0);
        data_020fdf08.unk_38 = 1;
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f14(data_020fe160, 2);
        FadeOut();
    }
}

s32 func_02022ea8(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            func_0208ab74(data_02102044, 0, 1);
            func_0208aaf0(data_02102044, 0, 0);
            func_0208ab74(data_02102044, 1, 1);
            func_0208aaf0(data_02102044, 1, 0);
            func_0208a1b4(data_02102044, 1, 0x78, func_020b5110(data_02100e98, 0x26));
            func_0208aaf0(data_02102044, 0, 1);
            func_0208a12c(data_02102044, 0, self->unk_01C, data_020ebdc0, func_020b5110(data_02100e98, 0x27));
            func_0208aaf0(data_02102044, 0, 0);
            func_0208a12c(data_02102044, 0, self->unk_020, data_020ebdc0, func_020b5110(data_02100e98, 0x28));
            self->state = 1;
            break;
        case 1: {
            s32 idle = 1;
            s32 i;

            for (i = 0; i < 2; i++) {
                if (func_02009844(data_020fdd5a, &data_020ebe14[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f14(data_020fe160, 1);
                        idle = 0;
                    } else {
                        Ask(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009554(data_020fdd40, 0) != 0 || func_02009554(data_020fdd40, 1) != 0 ||
                    func_0200953c(data_020fdd40, 0) != 0 || func_0200953c(data_020fdd40, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f14(data_020fe160, 1);
                    idle = 0;
                } else if (func_0200953c(data_020fdd40, 4) != 0 || func_0200953c(data_020fdd40, 9) != 0) {
                    Ask(self);
                }
            }
            if (idle == 0) {
                DrawChoices(self);
            }
            break;
        }
        case 2: {
            s32 idle = 1;
            s32 i;

            for (i = 0; i < 2; i++) {
                if (func_02009844(data_020fdd5a, &data_020ebe14[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f14(data_020fe160, 1);
                        idle = 0;
                    } else {
                        Confirm(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009554(data_020fdd40, 0) != 0 || func_02009554(data_020fdd40, 1) != 0 ||
                    func_0200953c(data_020fdd40, 0) != 0 || func_0200953c(data_020fdd40, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f14(data_020fe160, 1);
                    idle = 0;
                } else if (func_0200953c(data_020fdd40, 4) != 0 || func_0200953c(data_020fdd40, 9) != 0) {
                    Confirm(self);
                }
            }
            if (idle == 0) {
                DrawChoices(self);
            }
            break;
        }
        case 3:
            if (func_020675b0(self->unk_184) != 0) {
                if (self->unk_024 != 0) {
                    *self->unk_024 = 1;
                }
                self->state          = 4;
                data_020fdf08.unk_38 = 0;
                func_0206686c(self->unk_184);
                FadeOut();
            }
            break;
        case 4:
            if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                func_0208a40c(data_02102044);
                ret = 2;
            }
            break;
    }
    return ret;
}
