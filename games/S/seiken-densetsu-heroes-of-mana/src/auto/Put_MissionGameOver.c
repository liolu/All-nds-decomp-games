/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} LoadRequest;

typedef struct {
    s32 objData;
    s32 colors;
    u8 paletteNo;
    u8 subPaletteNo;
} IconGraphics;

typedef struct {
    u8 pad[0x8];
    u8 halfWidth;
    u8 halfHeight;
    u8 pad2[2];
    u32 unk_C_0 : 21;
    u32 unk_C_21 : 1;
    u32 unk_C_22 : 10;
    u8 pad3[0x3e - 0x10];
    u8 flags3E;
    u8 pad4[0x72 - 0x3f];
    u16 param;
} IconSprite;

IconGraphics *LoadNclNceNcg2Table(LoadRequest *, s32, s32, s32);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
void SetColorRoll(void *, s32, s32, s32, s32, s32, s32);
char *getNameString(s32, s32, s32 *);
void PutStringByObj(char *, char *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void SetPaletteDataToVram(void *, s32);
s32 SearchCanUseObjPalNo(s32, s32);

extern DisplayWork *gDisplay;

void Put_MissionGameOver(void) {
    IconSprite *icon;
    s32 i;
    LoadRequest request;
    IconGraphics *boardGraphics;
    s32 textLength;
    s32 k;
    s32 y;
    char *text;
    IconGraphics *buttonGraphics;

    gBattle->missionOverShown = 1;
    request.a                 = 5;
    request.b                 = 0xb;
    request.c                 = 1;
    request.d                 = 4;
    boardGraphics             = LoadNclNceNcg2Table(&request, 0, 4, 2);
    if (boardGraphics == 0) {
        return;
    }
    icon = SetStatusIcon(0xffa5, 0, 0x80, 0x60, boardGraphics->subPaletteNo, 0, 0, (u8 *) gBattle + 0x78c,
                         boardGraphics->objData, 1);
    icon->flags3E |= 0x80;
    icon->unk_C_21 = 0;
    SetColorRoll(gDisplay->subObjPalette + boardGraphics->subPaletteNo * 0x20, boardGraphics->colors, 5, 0xb, 1, 0, 6);
    request.a      = 5;
    request.b      = 0xb;
    request.c      = 1;
    request.d      = 3;
    buttonGraphics = LoadNclNceNcg2Table(&request, 0, 4, 1);
    if (buttonGraphics == 0) {
        return;
    }
    for (i = 0, k = 0; i < 3; k += 0xc0, i++) {
        y           = (k + 0xc0) / 4;
        icon        = SetStatusIcon(0xffa6 + i, 0, 0x80, y, buttonGraphics->paletteNo, 0, 0, (u8 *) gBattle + 0x78c,
                                    buttonGraphics->objData, 0);
        icon->param = 0;
        icon->flags3E |= 0x80;
        icon->halfWidth  = 0x60;
        icon->halfHeight = 0xc;
        icon->unk_C_21   = 0;
        text             = getNameString(7, i + 0xc, &textLength);
        PutStringByObj(text, text + textLength, 0, 0x80, y - 6, 0, 1, 0, 0, 1, i + 1);
        if (text != 0) {
            OS_FreeToHeap(0, -1, text);
        }
    }
    SetPaletteDataToVram(gDisplay->objPalette + *(u16 *) ((u8 *) gDisplay + 0x570) * 0x20, 5);
    gBattle->gameOverPalette = SearchCanUseObjPalNo(1, 0);
    *(u16 *) ((u8 *) gDisplay + 0x602) |= 1 << gBattle->gameOverPalette;
    SetPaletteDataToVram(gDisplay->objPalette + gBattle->gameOverPalette * 0x20, 4);
}
