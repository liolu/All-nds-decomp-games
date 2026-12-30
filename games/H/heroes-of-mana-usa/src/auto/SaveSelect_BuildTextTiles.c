/* compiler: 2.0/sp1p5 */
#include "m2c.h"

/* one block of glyph tiles of shape rendered string */
typedef struct TextCell {
    s16 x;
    s16 y;
    u16 tileNo : 10;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_4_14 : 2;
    u16 widthTiles : 3;
    u16 unk_6_3 : 13;
} TextCell;

typedef struct TextCellList {
    s32 size;
    u8 *tiles;
    u16 count;
    TextCell cells[1];
} TextCellList;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
int GetOneStringBitData(int, int, int, void *, u8 *);
void MIi_CpuCopy16(void *, void *, s32);
void OS_FreeToHeap(u32, s32, void *);

void SaveSelect_BuildTextTiles(int str, int strEnd, int color, TextCellList *list) {
    u8 lineInfo[20];
    s32 remain;
    s32 line;
    s32 x;
    s32 y;
    u8 *bitmap;
    s32 tileNo;
    u8 *widths;
    s32 i;
    s32 bitmapSize;
    u8 *src;
    u8 *dst;

    bitmap = OS_AllocFromHeap(0, -1, 0x11000);
    MIi_CpuClear16(0, bitmap, 0x11000);
    bitmapSize  = GetOneStringBitData(str, strEnd, color, bitmap, lineInfo) * 2;
    src         = bitmap;
    list->tiles = OS_AllocFromHeap(0, -1, bitmapSize);
    MIi_CpuClear16(0, list->tiles, bitmapSize);
    y           = 0;
    list->count = 0;
    tileNo      = 0;
    line        = 0;
    if ((s32) * (u16 *) lineInfo > 0) {
        widths = lineInfo;
        do {
            remain = widths[2];
            x      = 0;
            if (remain != 0) {
                do {
                    s32 shape, objSize, unk14, width;
                    if (remain >= 4) {
                        objSize = 2;
                        width   = 4;
                        shape   = 1;
                        unk14   = 2;
                    } else if (remain >= 2) {
                        objSize = 1;
                        width   = 2;
                        shape   = 0;
                        unk14   = 1;
                    } else {
                        width   = 1;
                        shape   = 2;
                        objSize = 0;
                        unk14   = 1;
                    }
                    list->cells[list->count].x          = x;
                    list->cells[list->count].y          = (s16) y;
                    list->cells[list->count].tileNo     = tileNo / 4;
                    list->cells[list->count].shape      = shape;
                    list->cells[list->count].size       = objSize;
                    list->cells[list->count].unk_4_14   = unk14;
                    list->cells[list->count].widthTiles = width;
                    i                                   = 0;
                    dst                                 = list->tiles + tileNo * 32;
                    if (width > 0) {
                        s32 ofs = 0;
                        do {
                            MIi_CpuCopy16(src, dst + ofs, 0x20);
                            MIi_CpuCopy16(src + 0x20, dst + ofs + width * 32, 0x20);
                            src += 0x40;
                            ofs += 0x20;
                            i++;
                        } while (i < width);
                    }
                    tileNo += width * 2;
                    x += width * 8;
                    remain -= width;
                    tileNo = (tileNo + 3) / 4 * 4;
                    list->count++;
                } while (remain != 0);
            }
            line++;
            y += 16;
            widths++;
        } while (line < (s32) * (u16 *) lineInfo);
    }
    if (bitmap != NULL) {
        OS_FreeToHeap(0, -1, bitmap);
    }
    list->size = tileNo << 5;
}
