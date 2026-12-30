/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 command : 5;
    u32 kind : 3;
    u32 nationNo : 8;
    u32 arg0 : 8;
    u32 arg1 : 8;
} ShipPacketHeader;

typedef struct {
    ShipPacketHeader header;
    s32 madeUnit;
} ShipUnitPacket;

extern DisplayWork *gDisplay;
extern u8 gMakeUnitTable[];

s32 GetKazeSortieWaitFromShip(s32 a);
s32 Make2WaitCondForUnit(s32 a, s32 b, s32 *c);
void SetKUNI_paras(FacilitySlot *a, s32 b);
void SetTrsDataForEtc(void *a, s32 b);

void CountingTimeInShip(void (*onUnitMade)(s32, s32, s32), void (*onBuildDone)(s32, s32)) {
    BattleState *battle;
    FacilitySlot *slots;
    Nation *ship;
    ShipPacketHeader buildPacket;
    s32 i;
    s32 j;
    s32 timer;
    FacilitySlot *slot;
    s32 slotNo;
    ShipUnitPacket unitPacket;

    battle = gBattle;
    timer  = battle->shipTimer;
    if (battle->eventRunning == 0 || battle->inShip != 0) {
        if (battle->isMultiplayer == 0 || battle->isChild == 0) {
            timer -= gDisplay->frameStep * 100;
            if (timer > 0) {
                battle->shipTimer = timer;
                return;
            }
            gBattle->shipTimer = 0x1770;
            ship               = gGameData->nations;
            gBattle->shipTick++;
            for (i = 0; i < 4; i++, ship++) {
                if (ship->used == 0 || ship->leaderUnitNo == 0xFFFF) {
                    continue;
                }
                if (gUnits[gGameData->units[ship->leaderUnitNo].unitObjNo].anchorState != 2) {
                    continue;
                }
                for (j = 0; j < 9; j++) {
                    slots  = (FacilitySlot *) ((u8 *) ship + 0x21c);
                    slotNo = (j + gBattle->shipTick) % 9;
                    slot   = &slots[slotNo];
                    switch (slot->state) {
                        case 1:
                            if (ship->facilities[slotNo].progress < ship->facilities[slotNo].duration) {
                                ship->facilities[slotNo].progress++;
                            } else {
                                slot->state   = 2;
                                slot->changed = 1;
                            }
                            if (gBattle->isMultiplayer != 0) {
                                SetKUNI_paras(slot, 8);
                            }
                            break;
                        case 3:
                            if (GetKazeSortieWaitFromShip(i) >= 3 &&
                                ship->facilities[slotNo].progress < ship->facilities[slotNo].duration) {
                                break;
                            }
                            if (ship->facilities[slotNo].progress < ship->facilities[slotNo].duration) {
                                ship->facilities[slotNo].progress++;
                                if (ship->facilities[slotNo].progress < ship->facilities[slotNo].duration) {
                                    goto common;
                                }
                                if (gBattle->isMultiplayer != 0) {
                                    buildPacket.command  = 8;
                                    buildPacket.kind     = 0;
                                    buildPacket.nationNo = i;
                                    buildPacket.arg0     = slot->position;
                                    SetTrsDataForEtc(&buildPacket, 4);
                                }
                                if (onBuildDone != 0) {
                                    onBuildDone(i, slot->position);
                                }
                            } else {
                                ship->facilities[slotNo].state   = 2;
                                ship->facilities[slotNo].changed = 1;
                                if (gMakeUnitTable[slotNo] != 0) {
                                    if (onUnitMade != 0) {
                                        onUnitMade(i, gMakeUnitTable[slotNo], slot->position);
                                    }
                                    if (Make2WaitCondForUnit(i, gMakeUnitTable[slotNo], &unitPacket.madeUnit) == 1 &&
                                        slotNo != 6) {
                                        slot->state                       = 3;
                                        ship->facilities[slotNo].progress = 0;
                                    }
                                    if (gBattle->isMultiplayer != 0) {
                                        unitPacket.header.command  = 8;
                                        unitPacket.header.kind     = 1;
                                        unitPacket.header.nationNo = i;
                                        unitPacket.header.arg0     = unitPacket.madeUnit;
                                        unitPacket.header.arg1     = slot->position;
                                        SetTrsDataForEtc(&unitPacket, 4);
                                    }
                                }
                            }
                        common:
                            if (gBattle->isMultiplayer != 0) {
                                SetKUNI_paras(slot, 8);
                            }
                            break;
                        default:
                            if (gBattle->isMultiplayer != 0 && slot->changed != 0) {
                                slot->changed = 0;
                                SetKUNI_paras(slot, 4);
                            }
                            break;
                    }
                }
            }
        }
    }
}
