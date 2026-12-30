/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"

typedef struct {
    u8 unk_00[0x5d];
    u8 unk_5D;
    u8 unk_5E[2];
    s32 *value;
    u8 unk_64[4];
    void (*draw)(u16 *, u16 *, void *);
} GaugeIcon;

extern u8 gMakeUnitTable[];
extern s32 gFacilityBoardPosTable[];
extern void forShipHPbarMake(u16 *, u16 *, void *);
extern GaugeIcon *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);
extern s32 countingWaitCondForUnit(s32, s32);
extern void deleteComObjBySt(void *, void *);
extern s32 GetShisetuNo(s32);

void PutMakingGage(void) {
    GaugeIcon *icon;
    FacilitySlot *facility;
    s32 iconPalette;
    s32 i;
    u8 *unitId;
    s32 count;
    s32 building;
    s32 tableIndex;

    gShipScreen->gaugeShown = 1;
    facility                = gGameData->nations[gShipScreen->nation].facilities;
    iconPalette             = gShipScreen->iconPalette;
    unitId                  = gMakeUnitTable;
    for (i = 0; i < 9; unitId++, i++, facility++) {
        if (facility->state == 1 || facility->state == 3) {
            if (gShipScreen->facilityGfx[facility->position].gaugeIcon == 0) {
                tableIndex = facility->position * 2;
                icon = SetStatusIcon(0xFF63, 0x48, gFacilityBoardPosTable[tableIndex], gFacilityBoardPosTable[tableIndex + 1],
                                     iconPalette, 2, 0, gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
                icon->unk_5D                                           = 1;
                icon->draw                                             = forShipHPbarMake;
                icon->value                                            = &facility->progress_s32;
                gShipScreen->facilityGfx[facility->position].gaugeIcon = icon;
                if (facility->state == 3) {
                    count = countingWaitCondForUnit(gShipScreen->nation, *unitId);
                    if (count != 0) {
                        tableIndex = facility->position * 2;
                        gShipScreen->facilityGfx[facility->position].waitCountIcon =
                            SetStatusIcon(0xFF63, count + 0x6b, gFacilityBoardPosTable[tableIndex],
                                          gFacilityBoardPosTable[tableIndex + 1] - 8, iconPalette, 2, 0,
                                          gShipScreen->icons_arr, gShipScreen->iconObjData, 0);
                    }
                }
            }
        }
    }
    for (i = 0; i < 8; i++) {
        if (gShipScreen->facilityGfx[i].gaugeIcon != 0) {
            count    = GetShisetuNo(i);
            building = 0;
            if (count != -1) {
                FacilitySlot *entry = &gGameData->nations[gShipScreen->nation].facilities[count];
                if (entry->state == 1 || entry->state == 3) {
                    building = 1;
                }
            }
            if (building == 0) {
                deleteComObjBySt(gShipScreen->icons_arr, gShipScreen->facilityGfx[i].gaugeIcon);
                gShipScreen->facilityGfx[i].gaugeIcon = 0;
                if (gShipScreen->facilityGfx[i].waitCountIcon != 0) {
                    deleteComObjBySt(gShipScreen->icons_arr, gShipScreen->facilityGfx[i].waitCountIcon);
                    gShipScreen->facilityGfx[i].waitCountIcon = 0;
                }
            }
        }
    }
}
