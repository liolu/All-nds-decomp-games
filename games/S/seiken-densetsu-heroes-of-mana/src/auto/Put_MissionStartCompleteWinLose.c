/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
typedef struct IconGraphics {
    int objData;
    int colors;
    unsigned char paletteNo;
} IconGraphics;
extern IconGraphics *LoadNclNceNcg2Table(int *, int, int);
extern void SetColorRoll(int, int, int, int, int, int, int);
extern ComIcon *SetStatusIcon(int, int, int, int, int, int, int, s32 *, int, int);
extern DisplayWork *gDisplay;

void Put_MissionStartCompleteWinLose(int variant) {
    int request[4];
    IconGraphics *graphics;
    ComIcon *icon;
    request[3] = variant;
    request[0] = 5;
    request[1] = 11;
    request[2] = 1;
    graphics   = LoadNclNceNcg2Table(request, 0, 4);
    if (graphics != 0) {
        SetColorRoll((int) gDisplay->objPalette + (graphics->paletteNo << 5), graphics->colors, 5, 11, 1, 1, 6);
        icon = SetStatusIcon(0xFFA5, 0, 0x180, 0x60, graphics->paletteNo, 0, 0x12, &gBattle->icons, graphics->objData, 0);
        icon->unk_3E_7 = 1;
        *(int *) ((u8 *) icon + 0xC) &= ~0x200000;
        icon->param = 0x80;
    }
}
