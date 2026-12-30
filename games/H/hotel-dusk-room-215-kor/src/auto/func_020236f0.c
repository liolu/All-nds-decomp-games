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

s32 func_0200952c(void *, s32);
s32 func_02009544(void *, s32);
s32 func_02009834(void *, const Rect *);
void func_02009f04(void *, s32);
void func_02066f9c(void *);
s32 func_02067d10(void *);
void func_020825b4(void *, f32, s32, f32, s32);
void func_020826c0(void *, f32, s32, f32, s32);
s32 func_02082944(void *, s32);
void func_0208aa88(void *, s32, s16, s16, s32);
void func_0208ab10(void *, s32, s32, s32);
void func_0208ad44(void *, s32);
void func_0208ada4(void *);
void func_0208b3d4(void *, s32, s32);
void func_0208b458(void *, s32, s32);
s32 func_020b6594(void *, s32);
extern u8 data_020fdc80[];
extern u8 data_020fdc9a[];
extern System data_020fde48;
extern u8 data_020fe0a0[];
extern u8 data_02100ddc[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
extern s32 data_020ed2ec;
extern Rect data_020ed32c[];

static inline void FadeOut(void) {
    func_020825b4(data_0210c074, -16.0f, 5, 0.0f, 0);
    func_020826c0(data_0210c074, -16.0f, 5, 0.0f, 0);
}

static inline void DrawChoices(Obj *self) {
    func_0208ad44(data_02101f88, 0);
    if (self->selected == 0) {
        func_0208b3d4(data_02101f88, 0, 1);
    }
    func_0208aa88(data_02101f88, 0, self->unk_01C, data_020ed2ec, func_020b6594(data_02100ddc, 0x27));
    func_0208b3d4(data_02101f88, 0, 0);
    if (self->selected == 1) {
        func_0208b3d4(data_02101f88, 0, 1);
    }
    func_0208aa88(data_02101f88, 0, self->unk_020, data_020ed2ec, func_020b6594(data_02100ddc, 0x28));
    func_0208b3d4(data_02101f88, 0, 0);
}

static inline void Ask(Obj *self) {
    if (self->selected == 0) {
        self->state = 2;
        func_0208ad44(data_02101f88, 1);
        func_0208ab10(data_02101f88, 1, 0x78, func_020b6594(data_02100ddc, 0x2A));
        func_02009f04(data_020fe0a0, 0);
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f04(data_020fe0a0, 2);
        FadeOut();
    }
}

static inline void Confirm(Obj *self) {
    if (self->selected == 0) {
        self->state = 3;
        func_02009f04(data_020fe0a0, 0);
        data_020fde48.unk_38 = 1;
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f04(data_020fe0a0, 2);
        FadeOut();
    }
}

s32 func_020236f0(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            func_0208b458(data_02101f88, 0, 1);
            func_0208b3d4(data_02101f88, 0, 0);
            func_0208b458(data_02101f88, 1, 1);
            func_0208b3d4(data_02101f88, 1, 0);
            func_0208aa88(data_02101f88, 1, 0x2c, 0x6E, func_020b6594(data_02100ddc, 0x26));
            func_0208b3d4(data_02101f88, 0, 1);
            func_0208aa88(data_02101f88, 0, self->unk_01C, data_020ed2ec, func_020b6594(data_02100ddc, 0x27));
            func_0208b3d4(data_02101f88, 0, 0);
            func_0208aa88(data_02101f88, 0, self->unk_020, data_020ed2ec, func_020b6594(data_02100ddc, 0x28));
            self->state = 1;
            break;
        case 1: {
            s32 idle = 1;
            s32 i;

            for (i = 0; i < 2; i++) {
                if (func_02009834(data_020fdc9a, &data_020ed32c[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f04(data_020fe0a0, 1);
                        idle = 0;
                    } else {
                        Ask(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009544(data_020fdc80, 0) != 0 || func_02009544(data_020fdc80, 1) != 0 ||
                    func_0200952c(data_020fdc80, 0) != 0 || func_0200952c(data_020fdc80, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f04(data_020fe0a0, 1);
                    idle = 0;
                } else if (func_0200952c(data_020fdc80, 4) != 0 || func_0200952c(data_020fdc80, 9) != 0) {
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
                if (func_02009834(data_020fdc9a, &data_020ed32c[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f04(data_020fe0a0, 1);
                        idle = 0;
                    } else {
                        Confirm(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009544(data_020fdc80, 0) != 0 || func_02009544(data_020fdc80, 1) != 0 ||
                    func_0200952c(data_020fdc80, 0) != 0 || func_0200952c(data_020fdc80, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f04(data_020fe0a0, 1);
                    idle = 0;
                } else if (func_0200952c(data_020fdc80, 4) != 0 || func_0200952c(data_020fdc80, 9) != 0) {
                    Confirm(self);
                }
            }
            if (idle == 0) {
                DrawChoices(self);
            }
            break;
        }
        case 3:
            if (func_02067d10(self->unk_184) != 0) {
                if (self->unk_024 != 0) {
                    *self->unk_024 = 1;
                }
                self->state          = 4;
                data_020fde48.unk_38 = 0;
                func_02066f9c(self->unk_184);
                FadeOut();
            }
            break;
        case 4:
            if (func_02082944(data_0210c074, 0) != 0 && func_02082944(data_0210c074, 1) != 0) {
                func_0208ada4(data_02101f88);
                ret = 2;
            }
            break;
    }
    return ret;
}
