/* compiler: 2.0/sp1p5 -profile -flag no-opt_propagation */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    void *chars;
    void *palette;
    u32 keepChars : 1;
    u32 unk_8 : 31;
    void *next;
} FaceGfx;

typedef struct {
    s32 group;
    s32 sub;
    s32 type;
    s32 fileNo;
} FileRequest;

typedef struct {
    u8 pad[0x158];
    u32 unk_158_0 : 1;
    u32 unk_158_1 : 31;
    u32 unk_15C;
    u8 *objPalette;
    u8 pad2[0x4b0 - 0x168];
} ScreenBlock;

typedef struct {
    u8 pad[0xc];
    u32 attr;
    u8 pad2[0x2e];
    u8 flags3E;
} IconSprite;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s16, void *, s32);
void *ReadAnaFile(s32, FileRequest *, s32 *);
void OS_FreeToHeap(u32, s32, void *);
s32 SearchCanUseObjPalNo(s32, u32);
void UpDownColor(void *, void *, s32);
void MIi_CpuCopy16(void *, void *, s32);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, void *, s32);

extern DisplayWork *gDisplay;

IconSprite *SetUpUnitSymbol(s32 comNo, s32 x, s32 y, u32 screen, s32 unitId, s32 grayed, s32 color) {
    s32 paletteNo;
    FaceGfx *face;
    FileRequest request;
    s32 size;
    s32 screenOffset;
    IconSprite *icon;
    u16 *usedPalettes;
    s32 isGrayed;

    face = OS_AllocFromHeap(0, -1, 0x10);
    MIi_CpuClear16(0, face, 0x10);
    face->keepChars = 0;
    face->next      = gBattle->faceGfx;
    request.group   = 6;
    request.sub     = 1;
    request.type    = 0;
    request.fileNo  = ((u8 *) gGameData->unitParams)[unitId * 0x20 + 0x14];
    face->chars     = ReadAnaFile(4, &request, &size);
    if (gBattle->isMultiplayer && gBattle->isChild) {
        request.type = 2;
    } else {
        request.type = 1;
    }
    face->palette = ReadAnaFile(4, &request, &size);
    if (face->chars == 0 || face->palette == 0) {
        if (face->chars != 0) {
            OS_FreeToHeap(0, -1, face->chars);
            face->chars = 0;
        }
        if (face->palette != 0) {
            OS_FreeToHeap(0, -1, face->palette);
            face->palette = 0;
        }
        if (face != 0) {
            OS_FreeToHeap(0, -1, face);
        }
        return 0;
    }
    paletteNo    = SearchCanUseObjPalNo(1, (u16) screen);
    screenOffset = screen * 0x4b0;
    usedPalettes = (u16 *) (screenOffset + (s32) ((u8 *) gDisplay) + 0x602);
    isGrayed     = grayed;
    *usedPalettes |= 1 << paletteNo;
    if (isGrayed != 0) {
        UpDownColor(face->palette, face->palette, color);
    }
    if (((ScreenBlock *) (((u8 *) gDisplay) + screen * 0x4b0))->unk_158_0 == 1) {
        MIi_CpuCopy16(face->palette,
                      ((ScreenBlock *) (((u8 *) gDisplay) + (s32) screen * 0x4b0))->objPalette + paletteNo * 0x20, 0x20);
        MIi_CpuCopy16(face->palette, ((u8 *) gDisplay) + 0x368 + (s32) screen * 0x4b0 + paletteNo * 0x20, 0x20);
    } else {
        MIi_CpuCopy16(face->palette, ((u8 *) gDisplay) + 0x368 + screen * 0x4b0 + paletteNo * 0x20, 0x20);
    }
    icon = SetStatusIcon(comNo, 0, x, y, paletteNo, 0, 0, (u8 *) gBattle + 0x78c, face->chars, screen);
    icon->attr |= 0x1000000;
    icon->flags3E |= 0x80;
    icon->attr &= ~0x200000;
    gBattle->faceGfx = face;
    return icon;
}
