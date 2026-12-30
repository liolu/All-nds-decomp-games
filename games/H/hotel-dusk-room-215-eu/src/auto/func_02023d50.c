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

s32 func_020095e8(void *, s32);
s32 func_02009600(void *, s32);
s32 func_020098f0(void *, const Rect *);
void func_02009fc0(void *, s32);
void func_020672c4(void *);
s32 func_02068050(void *);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
s32 func_02083438(void *, s32);
void func_0208b57c(void *, s32, s16, s16, s32);
void func_0208b604(void *, s32, s32, s32);
void func_0208b83c(void *, s32);
void func_0208b89c(void *);
void func_0208bbfc(void *, s32, s32);
void func_0208bc80(void *, s32, s32);
s32 func_020b6de4(void *, s32);
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern System data_02100ee8;
extern u8 data_02101140[];
extern u8 data_02103e78[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
extern s32 data_020eec64;
extern Rect data_020eecb8[];

static inline void FadeOut(void) {
    func_020830a8(data_0210f110, -16.0f, 5, 0.0f, 0);
    func_020831b4(data_0210f110, -16.0f, 5, 0.0f, 0);
}

static inline void DrawChoices(Obj *self) {
    func_0208b83c(data_02105024, 0);
    if (self->selected == 0) {
        func_0208bbfc(data_02105024, 0, 1);
    }
    func_0208b57c(data_02105024, 0, self->unk_01C, data_020eec64, func_020b6de4(data_02103e78, 0x27));
    func_0208bbfc(data_02105024, 0, 0);
    if (self->selected == 1) {
        func_0208bbfc(data_02105024, 0, 1);
    }
    func_0208b57c(data_02105024, 0, self->unk_020, data_020eec64, func_020b6de4(data_02103e78, 0x28));
    func_0208bbfc(data_02105024, 0, 0);
}

static inline void Ask(Obj *self) {
    if (self->selected == 0) {
        self->state = 2;
        func_0208b83c(data_02105024, 1);
        func_0208b604(data_02105024, 1, 0x78, func_020b6de4(data_02103e78, 0x2A));
        func_02009fc0(data_02101140, 0);
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009fc0(data_02101140, 2);
        FadeOut();
    }
}

static inline void Confirm(Obj *self) {
    if (self->selected == 0) {
        self->state = 3;
        func_02009fc0(data_02101140, 0);
        data_02100ee8.unk_38 = 1;
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009fc0(data_02101140, 2);
        FadeOut();
    }
}

s32 func_02023d50(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            func_0208bc80(data_02105024, 0, 1);
            func_0208bbfc(data_02105024, 0, 0);
            func_0208bc80(data_02105024, 1, 1);
            func_0208bbfc(data_02105024, 1, 0);
            func_0208b604(data_02105024, 1, 0x78, func_020b6de4(data_02103e78, 0x26));
            func_0208bbfc(data_02105024, 0, 1);
            func_0208b57c(data_02105024, 0, self->unk_01C, data_020eec64, func_020b6de4(data_02103e78, 0x27));
            func_0208bbfc(data_02105024, 0, 0);
            func_0208b57c(data_02105024, 0, self->unk_020, data_020eec64, func_020b6de4(data_02103e78, 0x28));
            self->state = 1;
            break;
        case 1: {
            s32 idle = 1;
            s32 i;

            for (i = 0; i < 2; i++) {
                if (func_020098f0(data_02100d3a, &data_020eecb8[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009fc0(data_02101140, 1);
                        idle = 0;
                    } else {
                        Ask(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009600(data_02100d20, 0) != 0 || func_02009600(data_02100d20, 1) != 0 ||
                    func_020095e8(data_02100d20, 0) != 0 || func_020095e8(data_02100d20, 1) != 0) {
                    self->selected ^= 1;
                    func_02009fc0(data_02101140, 1);
                    idle = 0;
                } else if (func_020095e8(data_02100d20, 4) != 0 || func_020095e8(data_02100d20, 9) != 0) {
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
                if (func_020098f0(data_02100d3a, &data_020eecb8[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009fc0(data_02101140, 1);
                        idle = 0;
                    } else {
                        Confirm(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_02009600(data_02100d20, 0) != 0 || func_02009600(data_02100d20, 1) != 0 ||
                    func_020095e8(data_02100d20, 0) != 0 || func_020095e8(data_02100d20, 1) != 0) {
                    self->selected ^= 1;
                    func_02009fc0(data_02101140, 1);
                    idle = 0;
                } else if (func_020095e8(data_02100d20, 4) != 0 || func_020095e8(data_02100d20, 9) != 0) {
                    Confirm(self);
                }
            }
            if (idle == 0) {
                DrawChoices(self);
            }
            break;
        }
        case 3:
            if (func_02068050(self->unk_184) != 0) {
                if (self->unk_024 != 0) {
                    *self->unk_024 = 1;
                }
                self->state          = 4;
                data_02100ee8.unk_38 = 0;
                func_020672c4(self->unk_184);
                FadeOut();
            }
            break;
        case 4:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                func_0208b89c(data_02105024);
                ret = 2;
            }
            break;
    }
    return ret;
}
