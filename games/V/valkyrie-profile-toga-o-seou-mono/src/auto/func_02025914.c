/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u16 width;
    /* 0x02 */ u16 height;
    /* 0x04 */ u16 extended;
    /* 0x06 */ u16 format;
    /* 0x08 */ u32 size;
    /* 0x0C */ u16 cells[1];
} Screen;

void func_02025540(void *dst, const Screen *screen, int srcX, int srcY, int dstX, int dstY, int dstWidth, int dstHeight,
                   int width, int height);
void func_02025768(void *dst, const Screen *screen, int srcX, int srcY, int dstX, int dstY, int dstWidth, int width,
                   int height);
void func_020257d0(void *dst, const Screen *screen, int srcX, int srcY, int dstX, int dstY, int dstWidth, int width,
                   int height);

void func_02025914(void *dst, const Screen *screen, int srcX, int srcY, int dstX, int dstY, int dstWidth, int dstHeight,
                   int width, int height) {
    if (dstX < 0) {
        dstX = -dstX;
        srcX += dstX;
        width -= dstX;
        dstX = 0;
    }
    if (dstY < 0) {
        dstY = -dstY;
        srcY += dstY;
        height -= dstY;
        dstY = 0;
    }
    if (dstX + width > dstWidth) {
        width -= dstX + width - dstWidth;
    }
    if (dstY + height > dstHeight) {
        height -= dstY + height - dstHeight;
    }
    if (srcX < 0) {
        srcX = -srcX;
        dstX += srcX;
        width -= srcX;
        srcX = 0;
    }
    if (srcY < 0) {
        srcY = -srcY;
        dstY += srcY;
        height -= srcY;
        srcY = 0;
    }
    if (srcX + width > screen->width / 8) {
        width -= srcX + width - screen->width / 8;
    }
    if (srcY + height > screen->height / 8) {
        height -= srcY + height - screen->height / 8;
    }
    if (width <= 0 || height <= 0) {
        return;
    }
    switch (screen->format) {
        case 0:
            func_02025540(dst, screen, srcX, srcY, dstX, dstY, dstWidth, dstHeight, width, height);
            break;
        case 1:
            func_02025768(dst, screen, srcX, srcY, dstX, dstY, dstWidth, width, height);
            break;
        case 2:
            func_020257d0(dst, screen, srcX, srcY, dstX, dstY, dstWidth, width, height);
            break;
    }
}
