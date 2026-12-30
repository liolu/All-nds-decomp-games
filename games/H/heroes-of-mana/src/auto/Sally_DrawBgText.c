/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct TextChar {
    s16 x;
    s16 y;
    u16 charNo : 10;
    u16 pad : 6;
    u16 width : 3;
    u16 pad2 : 13;
} TextChar;
typedef struct TextObj {
    s32 size;
    u8 *data;
    u16 charCount;
    TextChar chars[127];
    u32 pad[2];
} TextObj;
void *G2_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2S_GetBG0CharPtr(void);
void *G2_GetBG2ScrPtr(void);
void *G2_GetBG2CharPtr(void);
void *G2S_GetBG2ScrPtr(void);
void *G2S_GetBG2CharPtr(void);
s32 GetFilePosForSkana(s32, s32, s32 *);
s32 ReadOneString(s32, s32, s32 *);
void setStringToObj(s32, s32, s32, TextObj *);
void OS_FreeToHeap(s32, s32, void *);
void MIi_CpuCopy16(void *, void *, s32);
void Sally_ClearTextArea(s32, s32, s32, s32, s32, s32);
extern s32 sSallyWork[];

void Sally_DrawBgText(s32 archiveNo, s32 x, s32 y, s32 textNo, s32 style, u32 flags, s32 textKey, s32 width, s32 height) {
    u16 *screen;
    u8 *charBase;
    s32 tileBase;
    u16 *dst;
    s32 paletteBits;
    s32 length;
    s32 row;
    TextObj text;
    s32 col;
    s32 string;
    s32 filePos;
    s32 file;
    s32 i;
    s32 tileNo;
    s32 isSub;

    if (textNo == 0xFFFF) {
        return;
    }
    if (!(flags & 2)) {
        if ((isSub = flags & 1) == 0) {
            screen   = G2_GetBG0ScrPtr();
            charBase = G2_GetBG0CharPtr();
        } else {
            screen   = G2S_GetBG0ScrPtr();
            charBase = G2S_GetBG0CharPtr();
        }
    } else {
        if ((isSub = flags & 1) == 0) {
            screen   = G2_GetBG2ScrPtr();
            charBase = G2_GetBG2CharPtr();
        } else {
            screen   = G2S_GetBG2ScrPtr();
            charBase = G2S_GetBG2CharPtr();
        }
        if (flags & 4) {
            screen += 0x400;
        }
    }
    if (flags & 8) {
        screen   = (u16 *) 0x6810000;
        charBase = (u8 *) screen - 0x8000;
    }
    if (flags & 0x10) {
        screen   = (u16 *) 0x6810000;
        charBase = (u8 *) screen + 0x8000;
    }
    file   = GetFilePosForSkana(archiveNo, textKey, &filePos);
    string = ReadOneString(file, textNo, &length);
    setStringToObj(string, string + length, 2, &text);
    OS_FreeToHeap(0, -1, (void *) string);
    if (isSub == 0) {
        tileBase      = sSallyWork[0];
        sSallyWork[0] = tileBase + text.size / 32;
    } else {
        tileBase      = sSallyWork[1];
        sSallyWork[1] = tileBase + text.size / 32;
    }
    paletteBits = ((style & 2) == 0) ? 0xF000 : 0x8000;
    if (style & 1) {
        for (row = 0; row < text.size; row++) {
            text.data[row] |= 0x88;
        }
    }
    MIi_CpuCopy16(text.data, charBase + tileBase * 32, text.size);
    Sally_ClearTextArea(x, y, width, height, style, flags);
    for (i = 0; i < text.charCount; i++) {
        dst    = screen + (text.chars[i].x >> 3) + (text.chars[i].y >> 4) * 64 + (x + y * 32);
        tileNo = text.chars[i].charNo * 4;
        for (row = 0; row < 2; row++) {
            for (col = 0; col < text.chars[i].width; col++) {
                dst[col] = (tileBase + tileNo) | paletteBits;
                tileNo++;
            }
            dst += 32;
        }
    }
    OS_FreeToHeap(0, -1, text.data);
}
