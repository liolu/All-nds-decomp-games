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

s32 func_0209c04c(void *);
void func_0209c4e8(void *);
void func_02066494(Viewer *);
void func_020663e0(Viewer *);
void func_0204dc44(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e094(void *, s32, f32, f32);
void func_0204e0fc(void *, s32, const char *);
void func_0204e39c(void *, s32, s32, f32);
void func_0204e3f4(void *);
void func_020517c8(void *, s16);
void func_02051fc8(void *, s16, u16);
void func_02052004(void *, s16, u16);
void func_020521bc(void *, s32);
void func_02052204(void *);
void func_02052b40(void *, s32, s32);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_02009620(void *, s32);
void func_0208b83c(void *, s32);
s32 func_0208b57c(void *, s32, s32, s32, const char *, const char *, const char *);
void func_0208b6e8(void *, u16, s32);
extern u8 data_02102d5c[];
extern u8 data_02100d20[];
extern u8 data_02105024[];
extern const char data_020f7ec4[];
extern const char *data_020f7d58[][2];
extern const char *data_020f7d5c[][2];
extern Debug data_02102e5c;

s32 func_02065df4(Viewer *self) {
    s32 result = 0;

    switch (self->state) {
        case 0: {
            s32 file = func_0209c04c(self->list);

            if (file >= 0) {
                self->file = file;
                func_02066494(self);
                func_0204dc44(data_02102d5c, 1, 1, 1, 0, 0, -1, 0);
            }
            if (func_020095e8(data_02100d20, 5) != 0) {
                result = 2;
            }
            break;
        }
        case 1: {
            s32 image;
            s32 entry;

            if (func_02009620(data_02100d20, 8) != 0) {
                func_02052b40(data_02102d5c, 1, 2);
            } else if (func_020095e8(data_02100d20, 9) != 0) {
                func_0204e094(data_02102d5c, 1, 1.0f, 0.05f);
            } else if (func_02009620(data_02100d20, 4) != 0) {
                func_02051fc8(data_02102d5c, 1, 12);
                func_02052004(data_02102d5c, 1, 12);
                func_020517c8(data_02102d5c, 1);
            }
            if (func_020095d0(data_02100d20, 7) == 0 && func_020095e8(data_02100d20, 5) != 0) {
                func_020663e0(self);
                func_020521bc(data_02102d5c, 0);
                func_02052204(data_02102d5c);
                func_0204e39c(data_02102d5c, 0, 0, 0.05f);
                break;
            }
            entry = self->entry;
            if (func_020095d0(data_02100d20, 7) != 0 && func_020095e8(data_02100d20, 3) != 0) {
                self->number--;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204dc44(data_02102d5c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_020095d0(data_02100d20, 7) != 0 && func_020095e8(data_02100d20, 4) != 0) {
                func_0209c4e8(self->images);
                break;
            }
            if (func_020095d0(data_02100d20, 7) != 0 && func_020095e8(data_02100d20, 5) != 0) {
                func_0208b83c(data_02105024, 0);
                break;
            }
            if (func_020095d0(data_02100d20, 7) != 0 && func_020095e8(data_02100d20, 2) != 0) {
                self->number++;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204dc44(data_02102d5c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_020095e8(data_02100d20, 8) != 0) {
                self->entry--;
            } else if (func_020095e8(data_02100d20, 9) != 0) {
                self->entry++;
            } else if (func_020095e8(data_02100d20, 10) != 0) {
                if (self->window >= 0) {
                    func_0208b6e8(data_02105024, self->window, 1);
                    self->window = -1;
                } else {
                    self->window = func_0208b57c(data_02105024, 1, 4, 0x20, data_020f7ec4, data_020f7d58[self->entry][0],
                                                 data_020f7d5c[self->entry][0]);
                }
            } else if (func_020095e8(data_02100d20, 11) != 0) {
                func_0204dc44(data_02102d5c, self->screen, 0x65, -1, 0, 0, -1, 0);
                self->screen = 1 - self->screen;
                func_0204dc44(data_02102d5c, self->screen, self->file, self->image, 0, 0, -1, 0);
            } else if (func_020095e8(data_02100d20, 6) != 0) {
                self->grid = !self->grid;
                if (self->grid) {
                    data_02102e5c.enabled = 1;
                } else {
                    data_02102e5c.enabled = 0;
                }
            }
            if (self->entry != entry) {
                self->entry = (self->entry + 44) % 44;
                func_0204e0fc(data_02102d5c, 1, data_020f7d58[self->entry][0]);
                func_0204e0fc(data_02102d5c, 0, data_020f7d5c[self->entry][0]);
                if (self->window >= 0) {
                    func_0208b6e8(data_02105024, self->window, 1);
                    self->window = func_0208b57c(data_02105024, 1, 4, 0x20, data_020f7ec4, data_020f7d58[self->entry][0],
                                                 data_020f7d5c[self->entry][0]);
                }
            }
            image = func_0209c04c(self->images);
            if (image >= 0) {
                func_0204dc44(data_02102d5c, self->screen, self->file, image, 0, 0, -1, 0);
                self->image = image;
            }
            func_0204e3f4(data_02102d5c);
            break;
        }
    }
    return result;
}
