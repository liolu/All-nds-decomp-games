/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct IconSprite {
    u8 pad0[0xC];
    u32 lo : 5;
    u32 unk_C_5 : 5;
    u32 rest : 22;
    u8 pad1[0x5d - 0x10];
    u8 unk_5D;
    u8 pad2[2];
    u8 *valuePtr;
    u32 pad3;
    void *callback;
    void *moveCallback;
} IconSprite;
extern DisplayWork *gDisplay;
extern u8 data_ov003_020ab05b[];
extern u8 SituationbarMake[];
void deleteSituationGageIcon(void);
s32 GetSenkyou(s32);
IconSprite *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);
void changePosByPos(void);

void PutSituationGageIcon(s32 screen, s32 x, s32 y) {
    u16 paletteNo;
    IconSprite *icon;
    s32 nameNo;
    deleteSituationGageIcon();
    gBattle->battleBalance = GetSenkyou(gBattle->mapNo_u16);
    paletteNo              = *(u16 *) (((u8 *) gDisplay) + screen * 0x4B0 + 0x56C);
    if (gGameData->nations[1].nameNo != 0 || gGameData->nations[3].nameNo != 0) {
        icon = SetStatusIcon(0xFFA1, 0xD, x, y, paletteNo, 1, 0, (u8 *) &gBattle->icons, gBattle->iconObjData0, screen);
        icon->unk_5D   = 1;
        icon->callback = SituationbarMake;
        icon->valuePtr = (u8 *) &gBattle->battleBalance;
        nameNo         = gGameData->nations[0].nameNo;
        if (nameNo != 0) {
            SetStatusIcon(0xFFA1, data_ov003_020ab05b[nameNo], 0x18, 0xA8, paletteNo, 0, 0, (u8 *) &gBattle->icons,
                          (s32) gBattle->iconObjData1, screen);
        }
        nameNo = gGameData->nations[1].nameNo;
        if (nameNo != 0) {
            SetStatusIcon(0xFFA1, data_ov003_020ab05b[nameNo], 0xE8, 0xA8, paletteNo, 0, 0, (u8 *) &gBattle->icons,
                          (s32) gBattle->iconObjData1, screen);
        }
    }
    SetStatusIcon(0xFFA1, 0x1C, 0x10, 0x20, paletteNo, 0, 0, (u8 *) &gBattle->icons, gBattle->iconObjData0, screen);
    icon = SetStatusIcon(0xFFA1, 0x3B, 0x10, 0x20, paletteNo, 0, 0, (u8 *) &gBattle->icons, gBattle->iconObjData0, screen);
    icon->unk_C_5      = 0xF;
    icon->moveCallback = (void *) changePosByPos;
    changePosByPos();
}
