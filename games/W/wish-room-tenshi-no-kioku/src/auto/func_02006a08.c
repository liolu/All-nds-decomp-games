#include "m2c.h"

typedef struct {
    s8 unk_00[0x36];
    u8 held;
    s8 unk_37[5];
    s32 frame;
    s32 current;
    s8 unk_44[4];
    s32 swapped;
    s8 unk_4C[0xE];
    s16 touchState;
    s16 clicked;
    s8 unk_5E[0xA];
    u16 savedX;
    u16 savedY;
    s32 x;
    s32 y;
    s8 unk_74[8];
    s32 frameCount;
} Display;

typedef struct {
    s8 unk_000[0xC20];
    s32 side;
} Screens;

typedef struct {
    s8 unk_00[0x85];
    u8 enabled;
} Options;

s32 func_020097c4(void *);
u8 func_0200983c(void *);
u16 func_02009984(void *);
u16 func_0200998c(void *);
void func_0200a048(void *, s32, s32);
void func_0200ab04(Screens *);
void func_0200ac44(Screens *);
s32 func_02097358(void *);
s16 func_0209b178(void *);
s16 func_0209b180(void *);
void func_0209b18c(void *, s16);
s32 func_020b3e8c(void *);
void func_020bd85c(s32);
void func_020bd878(s32, s32, s32);
void func_020bdcd4(void);
void func_020bdce8(void);
void func_020bdd10(void);
void func_020bdd5c(void);
void func_020bde34(s32);
void func_020bdeb0(s32);
void func_020bdf5c(s32);
void func_020be1b0(s32);
void func_020be634(s32);
void func_020c3a6c(s32, void *, void *, s32);
extern void *data_020fdbd0;
extern s32 data_020fdbdc;
extern s32 data_020fdbc8;
extern u8 data_020fdd5a[];
extern u8 data_020fddfc[];
extern u8 data_020fe160[];
extern u8 data_020fe2d4[];
extern Screens data_020ff148;
extern u8 data_02104738[];
extern Options data_02107738;
extern s32 data_020fdbc0;

static inline s32 ReadPixel(s32 x, s32 y) {
    return ((u16 *) 0x06818000)[(x * 2 / 3) * 0x80 + ((0xFF - y) >> 1)] & 0x7FFF;
}

static inline void ShowCursor(void) {
    if (data_020fdbdc == 0) {
        func_0209b18c(data_020fddfc, 1);
    }
}

static inline void HideCursor(void) {
    if (data_020fdbdc != 0) {
        func_0209b18c(data_020fddfc, 5);
    }
}

static inline void SelectDisplay(s32 swapped) {
    if (swapped == 0) {
        *(volatile u16 *) 0x04000304 &= ~0x8000;
    } else {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    }
}

static inline void SelectOtherDisplay(s32 swapped) {
    if (swapped == 0) {
        *(volatile u16 *) 0x04000304 |= 0x8000;
    } else {
        *(volatile u16 *) 0x04000304 &= ~0x8000;
    }
}

s32 func_02006a08(Display *self) {
    self->current = -1;
    if (self->frame < 0) {
        return self->current;
    }
    self->current      = self->frame;
    data_020ff148.side = self->current & 1;
    if (data_02107738.enabled != 0) {
        if (self->touchState != 3 && (func_020097c4(data_020fdd5a) != 0 || self->held != 0)) {
            if (func_020097c4(data_020fdd5a) != 0) {
                self->x = func_02009984(data_020fdd5a);
                self->y = func_0200998c(data_020fdd5a);
            } else if (self->held != 0) {
                self->x = self->savedX;
                self->y = self->savedY;
            }
            if (self->current != 3 && func_020097c4(data_020fdd5a) != 0) {
                self->held   = 1;
                self->savedX = self->x;
                self->savedY = self->y;
            } else if (self->current == 3) {
                self->held   = 0;
                self->savedX = 0;
                self->savedY = 0;
            }
            if (self->touchState == 0) {
                self->touchState = 1;
            }
        } else if (self->touchState == 1) {
            self->touchState = 0;
        } else if (self->touchState == 2) {
            self->touchState = 3;
        } else if (self->touchState == 3) {
            if (func_0200983c(data_020fdd5a) != 0) {
                self->x          = func_02009984(data_020fdd5a);
                self->y          = func_0200998c(data_020fdd5a);
                self->touchState = 4;
                if (data_020fdbc8 != ReadPixel(self->x, self->y)) {
                    ShowCursor();
                }
            } else if (func_020097c4(data_020fdd5a) != 0) {
                self->x = func_02009984(data_020fdd5a);
                self->y = func_0200998c(data_020fdd5a);
            }
        } else if (self->touchState != 4) {
            self->touchState = 0;
        }
    }
    switch (self->current) {
        case 1:
            func_020bdd10();
            func_020be1b0(3);
            SelectOtherDisplay(self->swapped);
            func_020bdcd4();
            func_020bdeb0(4);
            func_020bdf5c(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd878(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bd85c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            break;
        case 3: {
            s32 x;
            s32 y;

            func_020bdd10();
            func_020be1b0(3);
            func_020bdf5c(1);
            self->clicked = 0;
            if (func_020b3e8c(data_020fe2d4) == -1 && self->touchState != 0) {
                if (self->x == 0 && self->y == 0) {
                    data_020fdbc8    = -1;
                    self->touchState = 0;
                    ShowCursor();
                } else {
                    s32 low  = func_02097358(data_02104738) != 0 ? 0x20 : 0;
                    s32 high = func_02097358(data_02104738) != 0 ? 0x100 : 0xE0;

                    if (self->x >= 0 && self->x < 0xC0 && self->y >= low && self->y < high) {
                        s32 color = ReadPixel(self->x, self->y);

                        if (self->touchState == 1) {
                            if (color != 0) {
                                self->touchState = 2;
                                if (data_020fdbc8 != color) {
                                    func_0200a048(data_020fe160, 1, 8);
                                }
                                data_020fdbc8 = color;
                            }
                        } else if (self->touchState == 2) {
                            if (color != 0) {
                                if (data_020fdbc8 != color) {
                                    data_020fdbc8 = color;
                                    func_0200a048(data_020fe160, 1, 8);
                                }
                            } else {
                                data_020fdbc8 = color;
                                ShowCursor();
                                self->touchState = 1;
                            }
                        } else if (self->touchState == 3) {
                            if (color != 0) {
                                if (color == data_020fdbc8) {
                                    HideCursor();
                                } else {
                                    ShowCursor();
                                    self->touchState = 0;
                                }
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fdbc8    = -1;
                            }
                        } else if (self->touchState == 4) {
                            if (data_020fdbc8 == color) {
                                self->touchState = 0;
                                self->clicked    = 1;
                            } else if (color != 0) {
                                HideCursor();
                                self->touchState = 3;
                                data_020fdbc8    = color;
                                func_0200a048(data_020fe160, 1, 8);
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fdbc8    = -1;
                            }
                        }
                    } else {
                        data_020fdbc8    = -1;
                        self->touchState = 0;
                        ShowCursor();
                    }
                }
            }
            if (func_02097358(data_02104738) != 0) {
                x = 0xBF - func_0209b178(data_020fddfc);
                y = 0xFF - func_0209b180(data_020fddfc);
            } else {
                x = func_0209b178(data_020fddfc);
                y = func_0209b180(data_020fddfc);
            }
            if (x == 0 && y == 0) {
                data_020fdbc0 = -1;
            } else if (x >= 0 && x < 0xC0 && y >= 0 && y < 0x100) {
                data_020fdbc0 = ReadPixel(x, y);
            } else {
                data_020fdbc0 = -1;
            }
            if (data_020fdbc8 != -1) {
                data_020fdbc0 = data_020fdbc8;
            }
            SelectOtherDisplay(self->swapped);
            func_020bdcd4();
            func_020bdeb0(4);
            func_020bdf5c(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd878(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bd85c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            if (data_020fdbd0 != 0) {
                func_020c3a6c(0, data_020fdbd0, (void *) 0x06818000, 0x8000);
            }
            break;
        }
        case 0:
            func_020bdd10();
            func_020be1b0(3);
            SelectDisplay(self->swapped);
            func_020bdce8();
            func_020bde34(8);
            func_020bdf5c(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bd878(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4084;
            func_020bd85c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200ac44(&data_020ff148);
            break;
        case 2:
            func_020bdd10();
            func_020be1b0(3);
            SelectDisplay(self->swapped);
            func_020bdce8();
            func_020bde34(8);
            func_020bdd5c();
            func_020be634(6);
            func_020bdf5c(1);
            *(volatile u32 *) 0x04000064 = 0x810C0010;
            func_020bd878(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1400;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4884;
            func_020bd85c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200ac44(&data_020ff148);
            break;
    }
    func_0200ab04(&data_020ff148);
    self->frame++;
    self->frame %= self->frameCount;
    return self->current;
}
