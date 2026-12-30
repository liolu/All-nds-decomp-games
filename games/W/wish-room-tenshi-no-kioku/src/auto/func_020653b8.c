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

s32 func_0209a510(void *);
void func_0209a9ac(void *);
void func_02065a58(Viewer *);
void func_020659a4(Viewer *);
void func_0204d478(void *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d8ac(void *, s32, f32, f32);
void func_0204d914(void *, s32, const char *);
void func_0204dbb4(void *, s32, s32, f32);
void func_0204dc0c(void *);
void func_02050f9c(void *, s16);
void func_0205179c(void *, s16, u16);
void func_020517d8(void *, s16, u16);
void func_02051990(void *, s32);
void func_020519d8(void *);
void func_02052314(void *, s32, s32);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_02009574(void *, s32);
void func_0208a3ac(void *, s32);
s32 func_0208a12c(void *, s32, s32, s32, const char *, const char *, const char *);
void func_0208a258(void *, u16, s32);
extern u8 data_020ffd7c[];
extern u8 data_020fdd40[];
extern u8 data_02102044[];
extern const char data_020f54ec[];
extern const char *data_020f5334[][2];
extern const char *data_020f5338[][2];
extern Debug data_020ffe7c;

s32 func_020653b8(Viewer *self) {
    s32 result = 0;

    switch (self->state) {
        case 0: {
            s32 file = func_0209a510(self->list);

            if (file >= 0) {
                self->file = file;
                func_02065a58(self);
                func_0204d478(data_020ffd7c, 1, 1, 1, 0, 0, -1, 0);
            }
            if (func_0200953c(data_020fdd40, 5) != 0) {
                result = 2;
            }
            break;
        }
        case 1: {
            s32 image;
            s32 entry;

            if (func_02009574(data_020fdd40, 8) != 0) {
                func_02052314(data_020ffd7c, 1, 2);
            } else if (func_0200953c(data_020fdd40, 9) != 0) {
                func_0204d8ac(data_020ffd7c, 1, 1.0f, 0.05f);
            } else if (func_02009574(data_020fdd40, 4) != 0) {
                func_0205179c(data_020ffd7c, 1, 12);
                func_020517d8(data_020ffd7c, 1, 12);
                func_02050f9c(data_020ffd7c, 1);
            }
            if (func_02009524(data_020fdd40, 7) == 0 && func_0200953c(data_020fdd40, 5) != 0) {
                func_020659a4(self);
                func_02051990(data_020ffd7c, 0);
                func_020519d8(data_020ffd7c);
                func_0204dbb4(data_020ffd7c, 0, 0, 0.05f);
                break;
            }
            entry = self->entry;
            if (func_02009524(data_020fdd40, 7) != 0 && func_0200953c(data_020fdd40, 3) != 0) {
                self->number--;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204d478(data_020ffd7c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_02009524(data_020fdd40, 7) != 0 && func_0200953c(data_020fdd40, 4) != 0) {
                func_0209a9ac(self->images);
                break;
            }
            if (func_02009524(data_020fdd40, 7) != 0 && func_0200953c(data_020fdd40, 5) != 0) {
                func_0208a3ac(data_02102044, 0);
                break;
            }
            if (func_02009524(data_020fdd40, 7) != 0 && func_0200953c(data_020fdd40, 2) != 0) {
                self->number++;
                self->number += 44;
                self->number %= 44;
                if (self->number == 0) {
                    self->number = 1;
                }
                func_0204d478(data_020ffd7c, 1, 1, self->number, 0, 0, -1, 0);
                break;
            }
            if (func_0200953c(data_020fdd40, 8) != 0) {
                self->entry--;
            } else if (func_0200953c(data_020fdd40, 9) != 0) {
                self->entry++;
            } else if (func_0200953c(data_020fdd40, 10) != 0) {
                if (self->window >= 0) {
                    func_0208a258(data_02102044, self->window, 1);
                    self->window = -1;
                } else {
                    self->window = func_0208a12c(data_02102044, 1, 4, 0x20, data_020f54ec, data_020f5334[self->entry][0],
                                                 data_020f5338[self->entry][0]);
                }
            } else if (func_0200953c(data_020fdd40, 11) != 0) {
                func_0204d478(data_020ffd7c, self->screen, 0x65, -1, 0, 0, -1, 0);
                self->screen = 1 - self->screen;
                func_0204d478(data_020ffd7c, self->screen, self->file, self->image, 0, 0, -1, 0);
            } else if (func_0200953c(data_020fdd40, 6) != 0) {
                self->grid = !self->grid;
                if (self->grid) {
                    data_020ffe7c.enabled = 1;
                } else {
                    data_020ffe7c.enabled = 0;
                }
            }
            if (self->entry != entry) {
                self->entry = (self->entry + 44) % 44;
                func_0204d914(data_020ffd7c, 1, data_020f5334[self->entry][0]);
                func_0204d914(data_020ffd7c, 0, data_020f5338[self->entry][0]);
                if (self->window >= 0) {
                    func_0208a258(data_02102044, self->window, 1);
                    self->window = func_0208a12c(data_02102044, 1, 4, 0x20, data_020f54ec, data_020f5334[self->entry][0],
                                                 data_020f5338[self->entry][0]);
                }
            }
            image = func_0209a510(self->images);
            if (image >= 0) {
                func_0204d478(data_020ffd7c, self->screen, self->file, image, 0, 0, -1, 0);
                self->image = image;
            }
            func_0204dc0c(data_020ffd7c);
            break;
        }
    }
    return result;
}
