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

s32 func_020097b4(void *);
u8 func_0200982c(void *);
u16 func_02009974(void *);
u16 func_0200997c(void *);
void func_0200a038(void *, s32, s32);
void func_0200aa84(Screens *);
void func_0200abc4(Screens *);
s32 func_02098c64(void *);
s16 func_0209cc1c(void *);
s16 func_0209cc24(void *);
void func_0209cc30(void *, s16);
s32 func_020b52ec(void *);
void func_020bea8c(s32);
void func_020bea24(s32, s32, s32);
void func_020bf730(void);
void func_020bf71c(void);
void func_020bf6f4(void);
void func_020bf6a8(void);
void func_020bf584(s32);
void func_020bf4dc(s32);
void func_020bf4bc(s32);
void func_020bf0c8(s32);
void func_020bebe8(s32);
void func_020c3260(s32, void *, void *, s32);
extern void *data_020fdb00;
extern s32 data_020fdb08;
extern s32 data_020fdb18;
extern u8 data_020fdc9a[];
extern u8 data_020fdd3c[];
extern u8 data_020fe0a0[];
extern u8 data_020fe218[];
extern Screens data_020ff08c;
extern u8 data_02104afc[];
extern Options data_02107afc;
extern s32 data_02118350;

static inline s32 ReadPixel(s32 x, s32 y) {
    return ((u16 *) 0x06818000)[(x * 2 / 3) * 0x80 + ((0xFF - y) >> 1)] & 0x7FFF;
}

static inline void ShowCursor(void) {
    if (data_020fdb08 == 0) {
        func_0209cc30(data_020fdd3c, 1);
    }
}

static inline void HideCursor(void) {
    if (data_020fdb08 != 0) {
        func_0209cc30(data_020fdd3c, 5);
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

s32 func_020069f8(Display *self) {
    self->current = -1;
    if (self->frame < 0) {
        return self->current;
    }
    self->current      = self->frame;
    data_020ff08c.side = self->current & 1;
    if (data_02107afc.enabled != 0) {
        if (self->touchState != 3 && (func_020097b4(data_020fdc9a) != 0 || self->held != 0)) {
            if (func_020097b4(data_020fdc9a) != 0) {
                self->x = func_02009974(data_020fdc9a);
                self->y = func_0200997c(data_020fdc9a);
            } else if (self->held != 0) {
                self->x = self->savedX;
                self->y = self->savedY;
            }
            if (self->current != 3 && func_020097b4(data_020fdc9a) != 0) {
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
            if (func_0200982c(data_020fdc9a) != 0) {
                self->x          = func_02009974(data_020fdc9a);
                self->y          = func_0200997c(data_020fdc9a);
                self->touchState = 4;
                if (data_020fdb18 != ReadPixel(self->x, self->y)) {
                    ShowCursor();
                }
            } else if (func_020097b4(data_020fdc9a) != 0) {
                self->x = func_02009974(data_020fdc9a);
                self->y = func_0200997c(data_020fdc9a);
            }
        } else if (self->touchState != 4) {
            self->touchState = 0;
        }
    }
    switch (self->current) {
        case 1:
            func_020bf6f4();
            func_020bf0c8(3);
            SelectOtherDisplay(self->swapped);
            func_020bf730();
            func_020bf4dc(4);
            func_020bf4bc(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bea24(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bea8c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            break;
        case 3: {
            s32 x;
            s32 y;

            func_020bf6f4();
            func_020bf0c8(3);
            func_020bf4bc(1);
            self->clicked = 0;
            if (func_020b52ec(data_020fe218) == -1 && self->touchState != 0) {
                if (self->x == 0 && self->y == 0) {
                    data_020fdb18    = -1;
                    self->touchState = 0;
                    ShowCursor();
                } else {
                    s32 low  = func_02098c64(data_02104afc) != 0 ? 0x20 : 0;
                    s32 high = func_02098c64(data_02104afc) != 0 ? 0x100 : 0xE0;

                    if (self->x >= 0 && self->x < 0xC0 && self->y >= low && self->y < high) {
                        s32 color = ReadPixel(self->x, self->y);

                        if (self->touchState == 1) {
                            if (color != 0) {
                                self->touchState = 2;
                                if (data_020fdb18 != color) {
                                    func_0200a038(data_020fe0a0, 1, 8);
                                }
                                data_020fdb18 = color;
                            }
                        } else if (self->touchState == 2) {
                            if (color != 0) {
                                if (data_020fdb18 != color) {
                                    data_020fdb18 = color;
                                    func_0200a038(data_020fe0a0, 1, 8);
                                }
                            } else {
                                data_020fdb18 = color;
                                ShowCursor();
                                self->touchState = 1;
                            }
                        } else if (self->touchState == 3) {
                            if (color != 0) {
                                if (color == data_020fdb18) {
                                    HideCursor();
                                } else {
                                    ShowCursor();
                                    self->touchState = 0;
                                }
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fdb18    = -1;
                            }
                        } else if (self->touchState == 4) {
                            if (data_020fdb18 == color) {
                                self->touchState = 0;
                                self->clicked    = 1;
                            } else if (color != 0) {
                                HideCursor();
                                self->touchState = 3;
                                data_020fdb18    = color;
                                func_0200a038(data_020fe0a0, 1, 8);
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fdb18    = -1;
                            }
                        }
                    } else {
                        data_020fdb18    = -1;
                        self->touchState = 0;
                        ShowCursor();
                    }
                }
            }
            if (func_02098c64(data_02104afc) != 0) {
                x = 0xBF - func_0209cc1c(data_020fdd3c);
                y = 0xFF - func_0209cc24(data_020fdd3c);
            } else {
                x = func_0209cc1c(data_020fdd3c);
                y = func_0209cc24(data_020fdd3c);
            }
            if (x == 0 && y == 0) {
                data_02118350 = -1;
            } else if (x >= 0 && x < 0xC0 && y >= 0 && y < 0x100) {
                data_02118350 = ReadPixel(x, y);
            } else {
                data_02118350 = -1;
            }
            if (data_020fdb18 != -1) {
                data_02118350 = data_020fdb18;
            }
            SelectOtherDisplay(self->swapped);
            func_020bf730();
            func_020bf4dc(4);
            func_020bf4bc(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bea24(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bea8c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            if (data_020fdb00 != 0) {
                func_020c3260(0, data_020fdb00, (void *) 0x06818000, 0x8000);
            }
            break;
        }
        case 0:
            func_020bf6f4();
            func_020bf0c8(3);
            SelectDisplay(self->swapped);
            func_020bf71c();
            func_020bf584(8);
            func_020bf4bc(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bea24(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4084;
            func_020bea8c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200abc4(&data_020ff08c);
            break;
        case 2:
            func_020bf6f4();
            func_020bf0c8(3);
            SelectDisplay(self->swapped);
            func_020bf71c();
            func_020bf584(8);
            func_020bf6a8();
            func_020bebe8(6);
            func_020bf4bc(1);
            *(volatile u32 *) 0x04000064 = 0x810C0010;
            func_020bea24(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1400;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4884;
            func_020bea8c(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200abc4(&data_020ff08c);
            break;
    }
    func_0200aa84(&data_020ff08c);
    self->frame++;
    self->frame %= self->frameCount;
    return self->current;
}
