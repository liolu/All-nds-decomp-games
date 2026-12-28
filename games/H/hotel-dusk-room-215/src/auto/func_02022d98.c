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

s32 func_02009554(void *, s32);
s32 func_0200956c(void *, s32);
s32 func_0200985c(void *, const Rect *);
void func_02009f2c(void *, s32);
void func_020663d4(void *);
s32 func_02067118(void *);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
s32 func_02081c24(void *, s32);
void func_02089d68(void *, s32, s16, s16, s32);
void func_02089df0(void *, s32, s32, s32);
void func_0208a028(void *, s32);
void func_0208a088(void *);
void func_0208a3e8(void *, s32, s32);
void func_0208a46c(void *, s32, s32);
s32 func_020b4df0(void *, s32);
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern System data_020fda08;
extern u8 data_020fdc60[];
extern u8 data_02100998[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
extern s32 data_020ebb98;
extern Rect data_020ebbec[];

static inline void FadeOut(void) {
    func_02081894(data_0210bc08, -16.0f, 5, 0.0f, 0);
    func_020819a0(data_0210bc08, -16.0f, 5, 0.0f, 0);
}

static inline void DrawChoices(Obj *self) {
    func_0208a028(data_02101b44, 0);
    if (self->selected == 0) {
        func_0208a3e8(data_02101b44, 0, 1);
    }
    func_02089d68(data_02101b44, 0, self->unk_01C, data_020ebb98, func_020b4df0(data_02100998, 0x27));
    func_0208a3e8(data_02101b44, 0, 0);
    if (self->selected == 1) {
        func_0208a3e8(data_02101b44, 0, 1);
    }
    func_02089d68(data_02101b44, 0, self->unk_020, data_020ebb98, func_020b4df0(data_02100998, 0x28));
    func_0208a3e8(data_02101b44, 0, 0);
}

static inline void Ask(Obj *self) {
    if (self->selected == 0) {
        self->state = 2;
        func_0208a028(data_02101b44, 1);
        func_02089df0(data_02101b44, 1, 0x78, func_020b4df0(data_02100998, 0x2A));
        func_02009f2c(data_020fdc60, 0);
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f2c(data_020fdc60, 2);
        FadeOut();
    }
}

static inline void Confirm(Obj *self) {
    if (self->selected == 0) {
        self->state = 3;
        func_02009f2c(data_020fdc60, 0);
        data_020fda08.unk_38 = 1;
    } else if (self->selected == 1) {
        self->state = 4;
        func_02009f2c(data_020fdc60, 2);
        FadeOut();
    }
}

s32 func_02022d98(Obj *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            func_0208a46c(data_02101b44, 0, 1);
            func_0208a3e8(data_02101b44, 0, 0);
            func_0208a46c(data_02101b44, 1, 1);
            func_0208a3e8(data_02101b44, 1, 0);
            func_02089df0(data_02101b44, 1, 0x78, func_020b4df0(data_02100998, 0x26));
            func_0208a3e8(data_02101b44, 0, 1);
            func_02089d68(data_02101b44, 0, self->unk_01C, data_020ebb98, func_020b4df0(data_02100998, 0x27));
            func_0208a3e8(data_02101b44, 0, 0);
            func_02089d68(data_02101b44, 0, self->unk_020, data_020ebb98, func_020b4df0(data_02100998, 0x28));
            self->state = 1;
            break;
        case 1: {
            s32 idle = 1;
            s32 i;

            for (i = 0; i < 2; i++) {
                if (func_0200985c(data_020fd85a, &data_020ebbec[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f2c(data_020fdc60, 1);
                        idle = 0;
                    } else {
                        Ask(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_0200956c(data_020fd840, 0) != 0 || func_0200956c(data_020fd840, 1) != 0 ||
                    func_02009554(data_020fd840, 0) != 0 || func_02009554(data_020fd840, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f2c(data_020fdc60, 1);
                    idle = 0;
                } else if (func_02009554(data_020fd840, 4) != 0 || func_02009554(data_020fd840, 9) != 0) {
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
                if (func_0200985c(data_020fd85a, &data_020ebbec[i]) != 0) {
                    if (self->selected != i) {
                        self->selected = i;
                        func_02009f2c(data_020fdc60, 1);
                        idle = 0;
                    } else {
                        Confirm(self);
                    }
                    break;
                }
            }
            if (idle != 0) {
                if (func_0200956c(data_020fd840, 0) != 0 || func_0200956c(data_020fd840, 1) != 0 ||
                    func_02009554(data_020fd840, 0) != 0 || func_02009554(data_020fd840, 1) != 0) {
                    self->selected ^= 1;
                    func_02009f2c(data_020fdc60, 1);
                    idle = 0;
                } else if (func_02009554(data_020fd840, 4) != 0 || func_02009554(data_020fd840, 9) != 0) {
                    Confirm(self);
                }
            }
            if (idle == 0) {
                DrawChoices(self);
            }
            break;
        }
        case 3:
            if (func_02067118(self->unk_184) != 0) {
                if (self->unk_024 != 0) {
                    *self->unk_024 = 1;
                }
                self->state          = 4;
                data_020fda08.unk_38 = 0;
                func_020663d4(self->unk_184);
                FadeOut();
            }
            break;
        case 4:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                func_0208a088(data_02101b44);
                ret = 2;
            }
            break;
    }
    return ret;
}
