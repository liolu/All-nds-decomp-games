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

s32 func_020097dc(void *);
u8 func_02009854(void *);
u16 func_0200999c(void *);
u16 func_020099a4(void *);
void func_0200a060(void *, s32, s32);
void func_0200aae8(Screens *);
void func_0200ac28(Screens *);
s32 func_02097350(void *);
s16 func_0209b170(void *);
s16 func_0209b178(void *);
void func_0209b184(void *, s16);
s32 func_020b3b60(void *);
void func_020bd570(s32);
void func_020bd58c(s32, s32, s32);
void func_020bd9e8(void);
void func_020bd9fc(void);
void func_020bda24(void);
void func_020bda70(void);
void func_020bdb48(s32);
void func_020bdbc4(s32);
void func_020bdc70(s32);
void func_020bdec4(s32);
void func_020be348(s32);
void func_020c3780(s32, void *, void *, s32);
extern void *data_020fd6c0;
extern s32 data_020fd6c8;
extern s32 data_020fd6d8;
extern u8 data_020fd85a[];
extern u8 data_020fd8fc[];
extern u8 data_020fdc60[];
extern u8 data_020fddd4[];
extern Screens data_020fec48;
extern u8 data_021046b8[];
extern Options data_021076b8;
extern s32 data_02117ee4;

static inline s32 ReadPixel(s32 x, s32 y) {
    return ((u16 *) 0x06818000)[(x * 2 / 3) * 0x80 + ((0xFF - y) >> 1)] & 0x7FFF;
}

static inline void ShowCursor(void) {
    if (data_020fd6c8 == 0) {
        func_0209b184(data_020fd8fc, 1);
    }
}

static inline void HideCursor(void) {
    if (data_020fd6c8 != 0) {
        func_0209b184(data_020fd8fc, 5);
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

s32 func_02006a20(Display *self) {
    self->current = -1;
    if (self->frame < 0) {
        return self->current;
    }
    self->current      = self->frame;
    data_020fec48.side = self->current & 1;
    if (data_021076b8.enabled != 0) {
        if (self->touchState != 3 && (func_020097dc(data_020fd85a) != 0 || self->held != 0)) {
            if (func_020097dc(data_020fd85a) != 0) {
                self->x = func_0200999c(data_020fd85a);
                self->y = func_020099a4(data_020fd85a);
            } else if (self->held != 0) {
                self->x = self->savedX;
                self->y = self->savedY;
            }
            if (self->current != 3 && func_020097dc(data_020fd85a) != 0) {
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
            if (func_02009854(data_020fd85a) != 0) {
                self->x          = func_0200999c(data_020fd85a);
                self->y          = func_020099a4(data_020fd85a);
                self->touchState = 4;
                if (data_020fd6d8 != ReadPixel(self->x, self->y)) {
                    ShowCursor();
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                self->x = func_0200999c(data_020fd85a);
                self->y = func_020099a4(data_020fd85a);
            }
        } else if (self->touchState != 4) {
            self->touchState = 0;
        }
    }
    switch (self->current) {
        case 1:
            func_020bda24();
            func_020bdec4(3);
            SelectOtherDisplay(self->swapped);
            func_020bd9e8();
            func_020bdbc4(4);
            func_020bdc70(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd58c(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bd570(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            break;
        case 3: {
            s32 x;
            s32 y;

            func_020bda24();
            func_020bdec4(3);
            func_020bdc70(1);
            self->clicked = 0;
            if (func_020b3b60(data_020fddd4) == -1 && self->touchState != 0) {
                if (self->x == 0 && self->y == 0) {
                    data_020fd6d8    = -1;
                    self->touchState = 0;
                    ShowCursor();
                } else {
                    s32 low  = func_02097350(data_021046b8) != 0 ? 0x20 : 0;
                    s32 high = func_02097350(data_021046b8) != 0 ? 0x100 : 0xE0;

                    if (self->x >= 0 && self->x < 0xC0 && self->y >= low && self->y < high) {
                        s32 color = ReadPixel(self->x, self->y);

                        if (self->touchState == 1) {
                            if (color != 0) {
                                self->touchState = 2;
                                if (data_020fd6d8 != color) {
                                    func_0200a060(data_020fdc60, 1, 8);
                                }
                                data_020fd6d8 = color;
                            }
                        } else if (self->touchState == 2) {
                            if (color != 0) {
                                if (data_020fd6d8 != color) {
                                    data_020fd6d8 = color;
                                    func_0200a060(data_020fdc60, 1, 8);
                                }
                            } else {
                                data_020fd6d8 = color;
                                ShowCursor();
                                self->touchState = 1;
                            }
                        } else if (self->touchState == 3) {
                            if (color != 0) {
                                if (color == data_020fd6d8) {
                                    HideCursor();
                                } else {
                                    ShowCursor();
                                    self->touchState = 0;
                                }
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fd6d8    = -1;
                            }
                        } else if (self->touchState == 4) {
                            if (data_020fd6d8 == color) {
                                self->touchState = 0;
                                self->clicked    = 1;
                            } else if (color != 0) {
                                HideCursor();
                                self->touchState = 3;
                                data_020fd6d8    = color;
                                func_0200a060(data_020fdc60, 1, 8);
                            } else {
                                ShowCursor();
                                self->touchState = 0;
                                data_020fd6d8    = -1;
                            }
                        }
                    } else {
                        data_020fd6d8    = -1;
                        self->touchState = 0;
                        ShowCursor();
                    }
                }
            }
            if (func_02097350(data_021046b8) != 0) {
                x = 0xBF - func_0209b170(data_020fd8fc);
                y = 0xFF - func_0209b178(data_020fd8fc);
            } else {
                x = func_0209b170(data_020fd8fc);
                y = func_0209b178(data_020fd8fc);
            }
            if (x == 0 && y == 0) {
                data_02117ee4 = -1;
            } else if (x >= 0 && x < 0xC0 && y >= 0 && y < 0x100) {
                data_02117ee4 = ReadPixel(x, y);
            } else {
                data_02117ee4 = -1;
            }
            if (data_020fd6d8 != -1) {
                data_02117ee4 = data_020fd6d8;
            }
            SelectOtherDisplay(self->swapped);
            func_020bd9e8();
            func_020bdbc4(4);
            func_020bdc70(8);
            *(volatile u32 *) 0x04000064 = 0x80330010;
            func_020bd58c(1, 0, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            func_020bd570(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x400;
            *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x4084;
            if (data_020fd6c0 != 0) {
                func_020c3780(0, data_020fd6c0, (void *) 0x06818000, 0x8000);
            }
            break;
        }
        case 0:
            func_020bda24();
            func_020bdec4(3);
            SelectDisplay(self->swapped);
            func_020bd9fc();
            func_020bdb48(8);
            func_020bdc70(4);
            *(volatile u32 *) 0x04000064 = 0x80320010;
            func_020bd58c(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1100;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4084;
            func_020bd570(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200ac28(&data_020fec48);
            break;
        case 2:
            func_020bda24();
            func_020bdec4(3);
            SelectDisplay(self->swapped);
            func_020bd9fc();
            func_020bdb48(8);
            func_020bda70();
            func_020be348(6);
            func_020bdc70(1);
            *(volatile u32 *) 0x04000064 = 0x810C0010;
            func_020bd58c(1, 5, 1);
            *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | 0x1400;
            *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x4884;
            func_020bd570(5);
            *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1000;
            func_0200ac28(&data_020fec48);
            break;
    }
    func_0200aae8(&data_020fec48);
    self->frame++;
    self->frame %= self->frameCount;
    return self->current;
}
