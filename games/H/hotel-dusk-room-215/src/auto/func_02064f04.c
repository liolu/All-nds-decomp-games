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

s32 func_0209a508(void *);
void func_0209a9a4(void *);
void func_020655a4(Viewer *);
void func_020654f0(Viewer *);
void func_0204cfdc(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d42c(void *, s32, f32, f32);
void func_0204d494(void *, s32, const char *);
void func_0204d734(void *, s32, s32, f32);
void func_0204d78c(void *);
void func_02050b1c(void *, s16);
void func_0205131c(void *, s16, u16);
void func_02051358(void *, s16, u16);
void func_02051510(void *, s32);
void func_02051558(void *);
void func_02051e94(void *, s32, s32);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_0200958c(void *, s32);
void func_0208a028(void *, s32);
s32 func_02089d68(void *, s32, s32, s32, const char *, const char *, const char *);
void func_02089ed4(void *, u16, s32);
extern u8 data_020ff87c[];
extern u8 data_020fd840[];
extern u8 data_02101b44[];
extern const char data_020f5788[];
extern const char *data_020f561c[][2];
extern const char *data_020f5620[][2];
extern Debug data_020ff97c;

s32 func_02064f04(Viewer *self) {
    s32 result = 0;

    switch (self->state) {
        case 0: {
            s32 file = func_0209a508(self->list);

            if (file >= 0) {
                self->file = file;
                func_020655a4(self);
                func_0204cfdc(data_020ff87c, 1, 1, 1, 0, 0, -1, 0);
            }
            if (func_02009554(data_020fd840, 5) != 0) {
                result = 2;
            }
            break;
        }
        case 1: {
            s32 image;
            s32 entry;

            if (func_0200958c(data_020fd840, 8) != 0) {
                func_02051e94(data_020ff87c, 1, 2);
            } else if (func_02009554(data_020fd840, 9) != 0) {
                func_0204d42c(data_020ff87c, 1, 1.0f, 0.05f);
            } else if (func_0200958c(data_020fd840, 4) != 0) {
                func_0205131c(data_020ff87c, 1, 12);
                func_02051358(data_020ff87c, 1, 12);
                func_02050b1c(data_020ff87c, 1);
            }
            if (func_0200953c(data_020fd840, 7) == 0 && func_02009554(data_020fd840, 5) != 0) {
                func_020654f0(self);
                func_02051510(data_020ff87c, 0);
                func_02051558(data_020ff87c);
                func_0204d734(data_020ff87c, 0, 0, 0.05f);
                break;
            }
            entry = self->entry;
            if (func_0200953c(data_020fd840, 7) != 0 && func_02009554(data_020fd840, 3) != 0) {
                self->number--;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204cfdc(data_020ff87c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_0200953c(data_020fd840, 7) != 0 && func_02009554(data_020fd840, 4) != 0) {
                func_0209a9a4(self->images);
                break;
            }
            if (func_0200953c(data_020fd840, 7) != 0 && func_02009554(data_020fd840, 5) != 0) {
                func_0208a028(data_02101b44, 0);
                break;
            }
            if (func_0200953c(data_020fd840, 7) != 0 && func_02009554(data_020fd840, 2) != 0) {
                self->number++;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204cfdc(data_020ff87c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_02009554(data_020fd840, 8) != 0) {
                self->entry--;
            } else if (func_02009554(data_020fd840, 9) != 0) {
                self->entry++;
            } else if (func_02009554(data_020fd840, 10) != 0) {
                if (self->window >= 0) {
                    func_02089ed4(data_02101b44, self->window, 1);
                    self->window = -1;
                } else {
                    self->window = func_02089d68(data_02101b44, 1, 4, 0x20, data_020f5788, data_020f561c[self->entry][0],
                                                 data_020f5620[self->entry][0]);
                }
            } else if (func_02009554(data_020fd840, 11) != 0) {
                func_0204cfdc(data_020ff87c, self->screen, 0x65, -1, 0, 0, -1, 0);
                self->screen = 1 - self->screen;
                func_0204cfdc(data_020ff87c, self->screen, self->file, self->image, 0, 0, -1, 0);
            } else if (func_02009554(data_020fd840, 6) != 0) {
                self->grid = !self->grid;
                if (self->grid) {
                    data_020ff97c.enabled = 1;
                } else {
                    data_020ff97c.enabled = 0;
                }
            }
            if (self->entry != entry) {
                self->entry = (self->entry + 44) % 44;
                func_0204d494(data_020ff87c, 1, data_020f561c[self->entry][0]);
                func_0204d494(data_020ff87c, 0, data_020f5620[self->entry][0]);
                if (self->window >= 0) {
                    func_02089ed4(data_02101b44, self->window, 1);
                    self->window = func_02089d68(data_02101b44, 1, 4, 0x20, data_020f5788, data_020f561c[self->entry][0],
                                                 data_020f5620[self->entry][0]);
                }
            }
            image = func_0209a508(self->images);
            if (image >= 0) {
                func_0204cfdc(data_020ff87c, self->screen, self->file, image, 0, 0, -1, 0);
                self->image = image;
            }
            func_0204d78c(data_020ff87c);
            break;
        }
    }
    return result;
}
