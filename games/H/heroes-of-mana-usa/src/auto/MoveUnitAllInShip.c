/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    u8 unk_8[0x2a - 8];
    u16 animFrame;
    u8 unk_2C[0x30 - 0x2c];
    u16 unk_30;
    u8 unk_32[0x36 - 0x32];
    u16 unk_36;
    u8 unk_38[0x3f - 0x38];
    u8 flags;
    u8 unk_40[0x44 - 0x40];
    u16 scaleX;
    u16 scaleY;
    u8 unk_48[0x4e - 0x48];
    s16 rotation;
    u8 unk_50[0x74 - 0x50];
    s32 animData;
} IconSprite;

typedef struct {
    s32 ships;
    s32 ana;
    IconSprite *icon;
    u32 unk_0 : 4;
    u32 state : 4;
    u32 frames : 16;
    u32 unk_24 : 8;
} ShipListEntry;

typedef struct {
    u8 unk_0[0xec];
    ShipListEntry entries[4][8];
} ShipListView;

extern ShipListView *gShipScreen;
extern DisplayWork *gDisplay;
extern s32 gFacilityBoardPosTable[];

void ReleaseUpUnit256Data(s32, s32);
s32 GetAnimeParasAob2Data(s32, s32, s32);
void SetUpEffectForCreate(s32, s32, s32);

void MoveUnitAllInShip(void) {
    s32 pos;
    s32 slot;
    s32 step;
    s32 tableIndex;
    u32 left;
    u32 elapsed;
    IconSprite *icon;

    for (pos = 0; pos < 8; pos++) {
        for (slot = 0; slot < 4; slot++) {
            if (gShipScreen->entries[slot][pos].ships == 0 || gShipScreen->entries[slot][pos].icon == 0) {
                continue;
            }
            icon = gShipScreen->entries[slot][pos].icon;
            switch (gShipScreen->entries[slot][pos].state) {
                case 2:
                    if (gDisplay->frameStep > gShipScreen->entries[slot][pos].frames) {
                        ReleaseUpUnit256Data(pos, slot);
                        gShipScreen->entries[slot][pos].frames = 0;
                        break;
                    }
                    icon->scaleX = (gShipScreen->entries[slot][pos].frames << 8) / 30;
                    icon->scaleY = ((30 - gShipScreen->entries[slot][pos].frames) << 8) / 30 + 0x100;
                    icon->rotation -= gDisplay->frameStep;
                    icon->y -= gDisplay->frameStep;
                    gShipScreen->entries[slot][pos].frames -= gDisplay->frameStep;
                    icon->unk_30    = GetAnimeParasAob2Data(icon->animData, icon->animFrame, 0) & 0xff;
                    icon->unk_36    = 0xffff;
                    icon->animFrame = (icon->animFrame + 1) & 7;
                    break;
                case 1:
                    elapsed = gDisplay->frameStep;
                    left    = gShipScreen->entries[slot][pos].frames;
                    if (left < elapsed) {
                        gShipScreen->entries[slot][pos].frames = 0x1e;
                        gShipScreen->entries[slot][pos].state  = 2;
                        icon->scaleX                           = 0x100;
                        icon->scaleY                           = 0x100;
                        icon->flags |= 0x16;
                        SetUpEffectForCreate(8, 0, 1);
                        break;
                    }
                    gShipScreen->entries[slot][pos].frames = left - elapsed;
                    step                                   = 1;
                    if (gShipScreen->entries[slot][pos].frames > 15) {
                        step = 4;
                    } else if (gShipScreen->entries[slot][pos].frames > 7) {
                        step = 3;
                    } else if (gShipScreen->entries[slot][pos].frames > 3) {
                        step = 2;
                    }
                    if (gShipScreen->entries[slot][pos].frames % step == 0) {
                        icon->unk_30    = GetAnimeParasAob2Data(icon->animData, icon->animFrame, 0) & 0xff;
                        icon->unk_36    = 0xffff;
                        icon->animFrame = (icon->animFrame + 1) & 7;
                    }
                    break;
                case 0:
                default:
                    tableIndex = pos * 2;
                    step       = gShipScreen->entries[slot][pos].frames;
                    icon->x    = (step * (gFacilityBoardPosTable[tableIndex] - 0x80)) / 300 + 0x80;
                    step       = gShipScreen->entries[slot][pos].frames;
                    icon->y    = (step * (gFacilityBoardPosTable[tableIndex + 1] - 0x78)) / 300 + 0x88;
                    if (gShipScreen->entries[slot][pos].frames < gDisplay->frameStep) {
                        gShipScreen->entries[slot][pos].frames = 0;
                    } else {
                        gShipScreen->entries[slot][pos].frames -= gDisplay->frameStep;
                    }
                    if (gShipScreen->entries[slot][pos].frames == 0) {
                        gShipScreen->entries[slot][pos].state  = 1;
                        gShipScreen->entries[slot][pos].frames = 0x1e;
                        icon->animFrame                        = ((icon->animFrame - 8) & 7) * 2 + 1;
                    }
                    break;
            }
        }
    }
}
