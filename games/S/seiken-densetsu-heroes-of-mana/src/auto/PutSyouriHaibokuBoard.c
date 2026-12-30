/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct IconSprite {
    u8 pad0[0xc];
    u32 attr;
    u8 pad10[0x2e];
    u8 flags3E;
} IconSprite;

typedef struct IconGraphics {
    s32 objData;
    s32 pad4;
    u8 paletteNo;
} IconGraphics;

extern DisplayWork *gDisplay;
extern IconGraphics *LoadNclNceNcg2Table(s32 *, s32, s32);
extern IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern s32 getNameString(s32, s32, s32 *);
extern void PutStringByObj(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern void SetPaletteDataToVram(void *, s32);

void PutSyouriHaibokuBoard(s32 resultKind, s32 *textNos, s32 count) {
    s32 request[4];
    s32 textLength;
    IconGraphics *graphics;
    IconSprite *icon;
    s32 text;
    s32 y;
    s32 i;
    gBattle->missionOverShown = 1;
    request[0]                = 5;
    request[1]                = 0xb;
    request[2]                = 1;
    request[3]                = 1;
    graphics                  = LoadNclNceNcg2Table(request, 0, 4);
    if (graphics != 0) {
        y = 0x68;
        y -= ((count - 1) * 0x18) / 2;
        for (i = 0; i < count; i++) {
            if (i == 0) {
                icon =
                    SetStatusIcon(0xffa5, 0, 0x44, y - 0x17, graphics->paletteNo, 0, 0, &gBattle->icons, graphics->objData, 0);
                icon->flags3E |= 0x80;
                icon->attr &= ~0x200000;
                text = getNameString(7, resultKind + 0xf, &textLength);
                PutStringByObj(text, text + textLength, 0, 0x3c, y - 0x1b, 0, 1, 0, 0, 1, 0);
                if (text != 0) {
                    OS_FreeToHeap(0, -1, (void *) text);
                }
            }
            icon = SetStatusIcon(0xffa5, 1, 0x80, y, graphics->paletteNo, 1, 0, &gBattle->icons, graphics->objData, 0);
            icon->flags3E |= 0x80;
            icon->attr &= ~0x200000;
            text = getNameString(resultKind + 0xc, textNos[i], &textLength);
            PutStringByObj(text, text + textLength, 0, 0x80, y - 6, 0, 1, 0, 0, 1, 0);
            if (text != 0) {
                OS_FreeToHeap(0, -1, (void *) text);
            }
            y += 0x18;
        }
        SetPaletteDataToVram(gDisplay->objPalette + gDisplay->messagePalette * 32, 0);
    }
}
