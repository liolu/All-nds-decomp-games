/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov111_state.h"

typedef struct CharObj {
    u16 count;
    s16 x;
    s16 y;
    u16 charNo : 10;
    u16 size : 2;
    u16 shape : 2;
    u16 pad : 2;
} CharObj;
typedef struct StringObj {
    s32 size;
    void *tiles;
    CharObj chars[0x80];
    u32 pad;
} StringObj;
typedef struct OamAttr {
    u32 attr01;
    u16 attr2;
    u16 pad;
} OamAttr;

extern WorldMapWork sWorldMapWork;

void *GetFilePosForSkana(s32, s32, s32 *);
void *ReadOneString(void *, s32, s32 *);
void setStringToObj(void *, void *, s32, StringObj *);
void OS_FreeToHeap(u32, s32, void *);
void MIi_CpuCopy16(void *, s32, s32);

s32 WorldMap_RenderStringToObj(s32 archiveNo, s32 x, s32 y, s32 textNo, s32 mode, u32 flags, s32 textKey, OamAttr *out,
                               s32 maxObjs) {
    s32 vram;
    s32 i;
    s32 maxRight;
    s32 len;
    s32 pos;
    s32 right;
    s32 width;
    s32 j;
    s32 paletteNo;
    s32 tileNo;
    u32 attr;
    StringObj obj;
    s32 tile;
    u8 *text;

    text = ReadOneString(GetFilePosForSkana(archiveNo, textKey, &pos), textNo, &len);
    setStringToObj(text, text + len, 2, &obj);
    OS_FreeToHeap(0, -1, text);
    switch (mode) {
        case 4:
            paletteNo = 0xd;
            break;
        case 2:
            paletteNo = 0xe;
            break;
        default:
            paletteNo = 0xf;
            break;
    }
    if (!(flags & 1)) {
        tileNo                    = sWorldMapWork.objTileMain;
        sWorldMapWork.objTileMain = tileNo + obj.size / 32;
        vram                      = 0x6400000;
    } else {
        tileNo                   = sWorldMapWork.objTileSub;
        sWorldMapWork.objTileSub = tileNo + obj.size / 32;
        vram                     = 0x6600000;
    }
    if (flags & 8) {
        vram = 0x6808000;
    }
    MIi_CpuCopy16(obj.tiles, vram + tileNo * 32, obj.size);
    for (i = 0; i < obj.chars[0].count; i++) {
        if (i >= maxObjs) {
            return 0;
        }
        tile = obj.chars[i].charNo;
        attr = ((u32) obj.chars[i].size << 14) | ((u32) obj.chars[i].shape << 30);
        {
            s32 objY = y + obj.chars[i].y;
            s32 objX = x + obj.chars[i].x;
            attr     = attr | (objY & 0xff) | ((objX & 0x1ff) << 16);
        }
        tile          = (tileNo + tile * 4) / 2;
        out[i].attr01 = attr;
        out[i].attr2  = tile | 0x400 | (paletteNo << 12);
    }
    for (; i < maxObjs; i++) {
        out[i].attr01 = 0x200;
        out[i].attr2  = 0;
    }
    maxObjs  = obj.chars[0].count;
    maxRight = 0;
    for (j = 0; j < maxObjs; j++) {
        width = obj.chars[j].shape * 2;
        if (width == 0) {
            width++;
        }
        right = obj.chars[j].x + width * 8;
        if (maxRight < right) {
            maxRight = right;
        }
    }
    OS_FreeToHeap(0, -1, obj.tiles);
    return -maxRight / 2;
}
