/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern s32 gFreeBattleBuildLogicCount;
extern s32 gShipInLogicCount;

void SetLogicNoForShipIn(s32 nationNo, s32 logicNo) {
    s32 offset;
    s32 nationSize;
    if (nationNo < 4) {
        if (gBattle->isFreeBattle) {
            if (logicNo >= gFreeBattleBuildLogicCount) {
                return;
            }
        } else if (logicNo >= gShipInLogicCount) {
            return;
        }
        nationSize = 0x2d0;
        if (logicNo == 0) {
            offset = nationNo * nationSize;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x210) &= ~0x10000000;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x24c) &= ~0x100;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x25c) &= ~0x100;
        } else {
            offset = nationNo * nationSize;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x210) |= 0x10000000;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x24c) |= 0x100;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 0x25c) |= 0x100;
            *(u32 *) (((u8 *) gGameData->nations) + offset + 4) &= ~0xfc;
        }
        {
            u8 *nations                 = (u8 *) gGameData->nations;
            *(u32 *) (nations + offset) = (*(u32 *) (nations + offset) & ~0xfc000000) | (logicNo << 26);
        }
    }
}
