#include "m2c.h"

typedef struct Pair {
    const char *first;
    const char *second;
} Pair;

typedef struct Viewer {
    u8 pad_00[4];
    u8 list[0x28];
    s32 state;
    u8 pad_30[4];
    s32 file;
    s32 image;
    u8 images[0x28];
    s16 entry;
    s16 window;
    s32 screen;
    s16 number;
    u8 pad_6E[0x6E];
    u8 grid;
} Viewer;

typedef struct Debug {
    u8 pad_00[0x7C];
    s16 enabled;
} Debug;

s32 func_0209bfb0(void *);
void func_0209c44c(void *);
void func_0206616c(Viewer *);
void func_020660b8(Viewer *);
void func_0204d8d8(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204dd28(void *, s32, f32, f32);
void func_0204dd90(void *, s32, const char *);
void func_0204e030(void *, s32, s32, f32);
void func_0204e088(void *);
void func_02051464(void *, s16);
void func_02051c64(void *, s16, u16);
void func_02051ca0(void *, s16, u16);
void func_02051e58(void *, s32);
void func_02051ea0(void *);
void func_020527dc(void *, s32, s32);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
s32 func_02009564(void *, s32);
void func_0208ad44(void *, s32);
s32 func_0208aa88(void *, s32, s32, s32, const char *, const char *, const char *);
void func_0208abf0(void *, u16, s32);
extern u8 data_020ffcc0[];
extern u8 data_020fdc80[];
extern u8 data_02101f88[];
extern const char data_020f58f4[];
extern const char *data_020f5794[][2];
extern const char *data_020f5798[][2];
extern Debug data_020ffdc0;

s32 func_02065acc(Viewer *self) {
    s32 result = 0;

    switch (self->state) {
        case 0: {
            s32 file = func_0209bfb0(self->list);

            if (file >= 0) {
                self->file = file;
                func_0206616c(self);
                func_0204d8d8(data_020ffcc0, 1, 1, 1, 0, 0, -1, 0);
            }
            if (func_0200952c(data_020fdc80, 5) != 0) {
                result = 2;
            }
            break;
        }
        case 1: {
            s32 image;
            s32 entry;

            if (func_02009564(data_020fdc80, 8) != 0) {
                func_020527dc(data_020ffcc0, 1, 2);
            } else if (func_0200952c(data_020fdc80, 9) != 0) {
                func_0204dd28(data_020ffcc0, 1, 1.0f, 0.05f);
            } else if (func_02009564(data_020fdc80, 4) != 0) {
                func_02051c64(data_020ffcc0, 1, 12);
                func_02051ca0(data_020ffcc0, 1, 12);
                func_02051464(data_020ffcc0, 1);
            }
            if (func_02009514(data_020fdc80, 7) == 0 && func_0200952c(data_020fdc80, 5) != 0) {
                func_020660b8(self);
                func_02051e58(data_020ffcc0, 0);
                func_02051ea0(data_020ffcc0);
                func_0204e030(data_020ffcc0, 0, 0, 0.05f);
                break;
            }
            entry = self->entry;
            if (func_02009514(data_020fdc80, 7) != 0 && func_0200952c(data_020fdc80, 3) != 0) {
                self->number--;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204d8d8(data_020ffcc0, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_02009514(data_020fdc80, 7) != 0 && func_0200952c(data_020fdc80, 4) != 0) {
                func_0209c44c(self->images);
                break;
            }
            if (func_02009514(data_020fdc80, 7) != 0 && func_0200952c(data_020fdc80, 5) != 0) {
                func_0208ad44(data_02101f88, 0);
                break;
            }
            if (func_02009514(data_020fdc80, 7) != 0 && func_0200952c(data_020fdc80, 2) != 0) {
                self->number++;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204d8d8(data_020ffcc0, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_0200952c(data_020fdc80, 8) != 0) {
                self->entry--;
            } else if (func_0200952c(data_020fdc80, 9) != 0) {
                self->entry++;
            } else if (func_0200952c(data_020fdc80, 10) != 0) {
                if (self->window >= 0) {
                    func_0208abf0(data_02101f88, self->window, 1);
                    self->window = -1;
                } else {
                    self->window = func_0208aa88(data_02101f88, 1, 4, 0x20, data_020f58f4, data_020f5794[self->entry][0],
                                                 data_020f5798[self->entry][0]);
                }
            } else if (func_0200952c(data_020fdc80, 11) != 0) {
                func_0204d8d8(data_020ffcc0, self->screen, 0x65, -1, 0, 0, -1, 0);
                self->screen = 1 - self->screen;
                func_0204d8d8(data_020ffcc0, self->screen, self->file, self->image, 0, 0, -1, 0);
            } else if (func_0200952c(data_020fdc80, 6) != 0) {
                self->grid = !self->grid;
                if (self->grid) {
                    data_020ffdc0.enabled = 1;
                } else {
                    data_020ffdc0.enabled = 0;
                }
            }
            if (self->entry != entry) {
                self->entry = (self->entry + 44) % 44;
                func_0204dd90(data_020ffcc0, 1, data_020f5794[self->entry][0]);
                func_0204dd90(data_020ffcc0, 0, data_020f5798[self->entry][0]);
                if (self->window >= 0) {
                    func_0208abf0(data_02101f88, self->window, 1);
                    self->window = func_0208aa88(data_02101f88, 1, 4, 0x20, data_020f58f4, data_020f5794[self->entry][0],
                                                 data_020f5798[self->entry][0]);
                }
            }
            image = func_0209bfb0(self->images);
            if (image >= 0) {
                func_0204d8d8(data_020ffcc0, self->screen, self->file, image, 0, 0, -1, 0);
                self->image = image;
            }
            func_0204e088(data_020ffcc0);
            break;
        }
    }
    return result;
}
