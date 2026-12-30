/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern MessageSystem *gMessage;
extern u32 *ReadOneFontData(u32 code, u32 *tbl);
extern void OS_FreeToHeap(s32 a, s32 b, u32 *c);

s32 setOneMojiChr(u32 code, s32 unused, u32 *dst, s32 x) {
    s32 remaining;
    u32 pixel;
    s32 i;
    s32 width;
    s32 bits;
    s32 mask;
    s32 j;
    s32 srcColumn;
    u32 *glyphRow;
    u32 *savedRow;
    u32 *savedDst;
    s32 columns;
    u32 *glyph;
    columns   = 8 - x;
    srcColumn = 0;

    if (gMessage->useFontC) {
        remaining = (gMessage->widthTableC[code >> 1] >> ((code & 1) << 2)) & 0xF;
        glyph     = ReadOneFontData(code, gMessage->fontC);
    } else if (gMessage->useFontB && code < 0x100) {
        remaining = (gMessage->widthTableB[code >> 1] >> ((code & 1) << 2)) & 0xF;
        glyph     = ReadOneFontData(code, gMessage->fontB);
    } else {
        remaining = (gMessage->widthTableA[code >> 1] >> ((code & 1) << 2)) & 0xF;
        glyph     = ReadOneFontData(code, gMessage->fontA);
    }
    glyphRow = glyph;
    width    = remaining;
    while (remaining > 0) {
        {
            savedRow = glyphRow;
            savedDst = dst;
            for (i = 0; i < 16; i++) {
                bits = 0;
                mask = -1;
                for (j = 0; j < columns; j++) {
                    pixel = (*glyphRow >> ((j + srcColumn) * 4)) & 0xF;
                    if (pixel != 0) {
                        bits |= pixel << ((j + x) * 4);
                        mask &= ~(0xF << ((j + x) * 4));
                    }
                }
                *dst = bits | (*dst & mask);
                glyphRow++;
                dst++;
            }
            srcColumn += columns;
            remaining -= columns;
            x += columns;
            columns = 8;
            if (srcColumn & 8) {
                srcColumn &= 7;
            } else {
                glyphRow = savedRow;
                columns  = 8 - srcColumn;
            }
            if (x & 8) {
                x &= 7;
            } else {
                s32 lim = 8 - x;
                dst     = savedDst;
                if (columns > lim) {
                    columns = lim;
                }
            }
        }
    }
    if (glyph != NULL) {
        OS_FreeToHeap(0, -1, glyph);
    }
    return width;
}
