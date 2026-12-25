/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void func_020072f0(void *src, void *dst, u32 size);

typedef struct Bitmap {
    /* 0x0 */ u16 width;
    /* 0x2 */ u16 height;
    /* 0x4 */ int unk_4;
    /* 0x8 */ int unk_8;
    /* 0xC */ u8 data[1];
} Bitmap;

void func_02025768(u8 *dst, Bitmap *bitmap, int srcX, int srcY, int dstX, int dstY, int dstStride, int width, int height) {
    int end;
    u8 *in;
    u8 *out;
    u32 size;
    u32 stride;
    int y;

    size   = width;
    y      = srcY;
    stride = (int) bitmap->width / 8;
    end    = y + height;
    in     = bitmap->data + (y * stride + srcX);
    out    = dst + (dstY * dstStride + dstX);

    for (; y < end; y++) {
        func_020072f0(in, out, size);
        in += stride;
        out += dstStride;
    }
}
