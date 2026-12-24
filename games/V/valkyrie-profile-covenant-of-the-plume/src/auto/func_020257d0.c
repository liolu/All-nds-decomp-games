/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void func_020070ec(void *src, void *dst, u32 size);

typedef struct Bitmap {
    /* 0x0 */ u16 width;
    /* 0x2 */ u16 height;
    /* 0x4 */ int unk_4;
    /* 0x8 */ int unk_8;
    /* 0xC */ u16 data[1];
} Bitmap;

void func_020257d0(u16 *dst, Bitmap *bitmap, int srcX, int srcY, int dstX, int dstY, int dstStride, int width, int height) {
    int end;
    u16 *in;
    u16 *out;
    u32 size;
    u32 stride;
    int y;

    size   = width * 2;
    y      = srcY;
    stride = (int) bitmap->width / 8;
    end    = y + height;
    in     = bitmap->data + (y * stride + srcX);
    out    = dst + (dstY * dstStride + dstX);

    for (; y < end; y++) {
        func_020070ec(in, out, size);
        in += stride;
        out += dstStride;
    }
}
