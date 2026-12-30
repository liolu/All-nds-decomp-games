/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct StringSprite {
    s16 x;
    s16 y;
    u16 tile : 10;
    u16 shape : 2;
    u16 oamSize : 2;
    u16 unk_4_14 : 2;
    u16 tileWidth : 3;
    u16 unk_6_3 : 13;
} StringSprite;

typedef struct StringSprites {
    s32 size;
    u8 *buf;
    u16 cnt;
    StringSprite sprites[1];
} StringSprites;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
int GetOneStringBitData(int, int, int, void *, u8 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);

void setStringToObj(int start, int end, int color, StringSprites *obj) {
    u8 widths[20];
    s32 remaining;
    s32 row;
    s32 x;
    s32 y;
    u8 *bitmap;
    s32 off;
    u8 *rowWidth;
    s32 i;
    s32 size;
    u8 *src;
    u8 *dst;

    bitmap = OS_AllocFromHeap(0, -1, 0x4000);
    MIi_CpuClear16(0, bitmap, 0x4000);
    size     = GetOneStringBitData(start, end, color, bitmap, widths) * 2;
    src      = bitmap;
    obj->buf = OS_AllocFromHeap(0, -1, size);
    MIi_CpuClear16(0, obj->buf, size);
    y        = 0;
    obj->cnt = 0;
    off      = 0;
    row      = 0;
    if ((s32) * (u16 *) widths > 0) {
        rowWidth = widths;
        do {
            remaining = rowWidth[2];
            x         = 0;
            if (remaining != 0) {
                do {
                    s32 shape, oamSize, unk, tileWidth;
                    if (remaining >= 4) {
                        oamSize   = 2;
                        tileWidth = 4;
                        shape     = 1;
                        unk       = 2;
                    } else if (remaining >= 2) {
                        oamSize   = 1;
                        tileWidth = 2;
                        shape     = 0;
                        unk       = 1;
                    } else {
                        tileWidth = 1;
                        shape     = 2;
                        oamSize   = 0;
                        unk       = 1;
                    }
                    obj->sprites[obj->cnt].x         = x;
                    obj->sprites[obj->cnt].y         = (s16) y;
                    obj->sprites[obj->cnt].tile      = off / 4;
                    obj->sprites[obj->cnt].shape     = shape;
                    obj->sprites[obj->cnt].oamSize   = oamSize;
                    obj->sprites[obj->cnt].unk_4_14  = unk;
                    obj->sprites[obj->cnt].tileWidth = tileWidth;
                    i                                = 0;
                    dst                              = obj->buf + off * 32;
                    if (tileWidth > 0) {
                        s32 o = 0;
                        do {
                            MIi_CpuCopy16(src, dst + o, 0x20);
                            MIi_CpuCopy16(src + 0x20, dst + o + tileWidth * 32, 0x20);
                            src += 0x40;
                            o += 0x20;
                            i++;
                        } while (i < tileWidth);
                    }
                    off += tileWidth * 2;
                    x += tileWidth * 8;
                    remaining -= tileWidth;
                    off = (off + 3) / 4 * 4;
                    obj->cnt++;
                } while (remaining != 0);
            }
            row++;
            y += 16;
            rowWidth++;
        } while (row < (s32) * (u16 *) widths);
    }
    if (bitmap != NULL) {
        OS_FreeToHeap(0, -1, bitmap);
    }
    obj->size = off << 5;
}
