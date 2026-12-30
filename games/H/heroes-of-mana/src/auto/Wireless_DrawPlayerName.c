/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

/* one glyph of a string rendered as sprites */
typedef struct {
    u16 count;
    s16 x;
    s16 y;
    u16 tile : 10;
    u16 shape : 2;
    u16 size : 2;
    u16 unk_6_14 : 2;
} TextGlyph;
typedef struct {
    s32 size;
    void *tiles;
    TextGlyph glyphs[0x80];
    u32 unk_408;
} TextObjData;
typedef struct {
    u32 attr01;
    u16 attr2;
    u16 unk_6;
} TextOamSlot;

extern St_ov121_020f6d60 sWirelessWork;

typedef struct {
    u8 unk_0[4];
    u16 chars[10];
    u16 length;
} PlayerName;
extern MessageSystem *gMessage;
void *ChgNumIPLtoUseFont(u16 *, u16 *, s32 *);
void setStringToObj(void *, void *, s32, TextObjData *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, s32, s32);

s32 Wireless_DrawPlayerName(s32 x, s32 y, PlayerName *name, s32 mode, u32 flags, TextOamSlot *slots, s32 maxChars) {
    s32 vram;
    s32 i;
    s32 width;
    s32 length;
    s32 right;
    s32 glyphSize;
    s32 j;
    s32 paletteNo;
    s32 tileNo;
    u32 attr01;
    TextObjData obj;
    s32 charNo;
    u8 *text;

    text = ChgNumIPLtoUseFont(name->chars, name->chars + name->length, &length);
    gMessage->textFlags |= 2;
    setStringToObj(text, text + length, 2, &obj);
    gMessage->textFlags &= ~2;
    OS_FreeToHeap(0, -1, text);
    if (mode == 2) {
        paletteNo = 0xe;
    } else {
        paletteNo = 0xf;
    }
    if (!(flags & 1)) {
        tileNo                    = sWirelessWork.objTileMain;
        sWirelessWork.objTileMain = tileNo + obj.size / 32;
        vram                      = 0x6400000;
    } else {
        tileNo                   = sWirelessWork.objTileSub;
        sWirelessWork.objTileSub = tileNo + obj.size / 32;
        vram                     = 0x6600000;
    }
    if (flags & 8) {
        vram = 0x6808000;
    }
    MIi_CpuCopy16(obj.tiles, vram + tileNo * 32, obj.size);
    for (i = 0; i < obj.glyphs[0].count; i++) {
        if (i >= maxChars) {
            return 0;
        }
        charNo = (tileNo + obj.glyphs[i].tile * 4) / 2;
        attr01 = ((u32) obj.glyphs[i].shape << 14) | ((u32) obj.glyphs[i].size << 30);
        {
            s32 glyphY = y + obj.glyphs[i].y;
            s32 glyphX = x + obj.glyphs[i].x;
            attr01     = attr01 | (glyphY & 0xff) | ((glyphX & 0x1ff) << 16);
        }
        slots[i].attr01 = attr01;
        slots[i].attr2  = charNo | (paletteNo << 12);
    }
    for (; i < maxChars; i++) {
        slots[i].attr01 = 0x200;
        slots[i].attr2  = 0;
    }
    maxChars = obj.glyphs[0].count;
    width    = 0;
    for (j = 0; j < maxChars; j++) {
        glyphSize = obj.glyphs[j].size * 2;
        if (glyphSize == 0) {
            glyphSize++;
        }
        right = obj.glyphs[j].x + glyphSize * 8;
        if (width < right) {
            width = right;
        }
    }
    OS_FreeToHeap(0, -1, obj.tiles);
    return -width / 2;
}
