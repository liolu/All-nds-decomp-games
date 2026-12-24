/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 width;
    /* 0x02 */ u16 height;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u32 size;
    /* 0x0C */ u16 cells[1];
} Screen;

extern volatile u16 *const data_020940f8[]; // volatile: hardware registers

void func_02005a7c(void *data, u32 size);
void func_0202819c(int *width, int *height, int bg);
void func_02025914(void *dst, const Screen *screen, int srcX, int srcY, int dstX, int dstY, int dstWidth, int dstHeight,
                   int width, int height);

static inline int Bg_GetScreenBase(int bg) {
    int block = (*data_020940f8[bg] & 0x1F00) >> 8;
    u32 base;

    if (bg <= 3) {
        base = ((*(volatile u32 *) 0x04000000 & 0x38000000) >> 27) * 0x10000 + 0x06000000;
    } else {
        base = 0x06200000;
    }
    return (u32) (base + block * 0x800);
}

void func_020253e4(int bg, Screen *screen) {
    u32 base   = Bg_GetScreenBase(bg);
    int width  = screen->width / 8;
    int height = screen->height / 8;
    int bgWidth;
    int bgHeight;

    func_0202819c(&bgWidth, &bgHeight, bg);
    if (bgWidth <= width) {
        width = bgWidth;
    }
    if (bgHeight <= height) {
        height = bgHeight;
    }
    func_02005a7c(screen->cells, screen->size);
    func_02025914((void *) base, screen, 0, 0, 0, 0, bgWidth, bgHeight, width, height);
}
