/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u16 tileNo : 10;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_4_14 : 2;
    u16 width : 3;
    u16 unk_6_3 : 13;
} TextChunk;

typedef struct {
    s32 size;
    u8 *data;
    u16 count;
    TextChunk chunks[1];
} TextTileData;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
int GetOneStringBitData(int, int, int, void *, u8 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);

void FreeBattle_BuildTextTiles(int str, int strEnd, int mode, TextTileData *obj) {
    u8 lineInfo[20];
    s32 tilesLeft;
    s32 row;
    s32 x;
    s32 y;
    u8 *bitmap;
    s32 tileNo;
    u8 *linePtr;
    s32 i;
    s32 length;
    u8 *src;
    u8 *dst;

    bitmap = OS_AllocFromHeap(0, -1, 0x11000);
    MIi_CpuClear16(0, bitmap, 0x11000);
    length    = GetOneStringBitData(str, strEnd, mode, bitmap, lineInfo) * 2;
    src       = bitmap;
    obj->data = OS_AllocFromHeap(0, -1, length);
    MIi_CpuClear16(0, obj->data, length);
    y          = 0;
    obj->count = 0;
    tileNo     = 0;
    row        = 0;
    if ((s32) * (u16 *) lineInfo > 0) {
        linePtr = lineInfo;
        do {
            tilesLeft = linePtr[2];
            x         = 0;
            if (tilesLeft != 0) {
                do {
                    s32 shape, size, unk, chunkWidth;
                    if (tilesLeft >= 4) {
                        size       = 2;
                        chunkWidth = 4;
                        shape      = 1;
                        unk        = 2;
                    } else if (tilesLeft >= 2) {
                        size       = 1;
                        chunkWidth = 2;
                        shape      = 0;
                        unk        = 1;
                    } else {
                        chunkWidth = 1;
                        shape      = 2;
                        size       = 0;
                        unk        = 1;
                    }
                    obj->chunks[obj->count].x        = x;
                    obj->chunks[obj->count].y        = (s16) y;
                    obj->chunks[obj->count].tileNo   = tileNo / 4;
                    obj->chunks[obj->count].shape    = shape;
                    obj->chunks[obj->count].size     = size;
                    obj->chunks[obj->count].unk_4_14 = unk;
                    obj->chunks[obj->count].width    = chunkWidth;
                    i                                = 0;
                    dst                              = obj->data + tileNo * 32;
                    if (chunkWidth > 0) {
                        s32 offset = 0;
                        do {
                            MIi_CpuCopy16(src, dst + offset, 0x20);
                            MIi_CpuCopy16(src + 0x20, dst + offset + chunkWidth * 32, 0x20);
                            src += 0x40;
                            offset += 0x20;
                            i++;
                        } while (i < chunkWidth);
                    }
                    tileNo += chunkWidth * 2;
                    x += chunkWidth * 8;
                    tilesLeft -= chunkWidth;
                    tileNo = (tileNo + 3) / 4 * 4;
                    obj->count++;
                } while (tilesLeft != 0);
            }
            row++;
            y += 16;
            linePtr++;
        } while (row < (s32) * (u16 *) lineInfo);
    }
    if (bitmap != NULL) {
        OS_FreeToHeap(0, -1, bitmap);
    }
    obj->size = tileNo << 5;
}
