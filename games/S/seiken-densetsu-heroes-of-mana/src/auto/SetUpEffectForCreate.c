/* compiler: 2.0/sp1p5 -profile -flag no-opt_addtogetherconstantpartsoftreeexpressions */
#include "m2c.h"
#include "ov109_state.h"

typedef struct Icon {
    u8 unk_00[0xC];
    u32 flags;
    u8 unk_10[0x2E];
    u8 unk_3E;
    u8 unk_3F[0x33];
    s16 param;
} Icon;
void Ring_SoundEffect(s32);
Icon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32);
extern s32 gFacilityBoardPosTable[];

void SetUpEffectForCreate(s32 pos, s32 effectType, s32 dataNo) {
    s32 boardY;
    s32 y;
    Icon *icon;
    s32 tableIndex;

    tableIndex = pos * 2;
    boardY     = gFacilityBoardPosTable[tableIndex + 1];
    y          = boardY + 0x11;
    if (effectType >= 2) {
        y = boardY + 9;
    }
    icon = SetStatusIcon(0xFFFF, effectType, gFacilityBoardPosTable[tableIndex], y, gShipScreen->iconPalette_arr[1], 3, 0x11,
                         gShipScreen->icons_arr, (s32) gShipScreen->unk_1C[dataNo], 0);
    icon->param = 0;
    icon->flags |= 0x200000;
    icon->unk_3E |= 0x20;
    switch (effectType) {
        case 0:
            Ring_SoundEffect(0x70);
            break;
        case 1:
            Ring_SoundEffect(0x8A);
            break;
        default:
            Ring_SoundEffect(0x8A);
            break;
    }
}
