/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

typedef struct {
    u8 pad0[8];
    s8 halfWidth;
    s8 halfHeight;
    s8 offsetX;
    s8 offsetY;
    u32 attr;
    u8 pad1[0x2E];
    u8 flags3E;
    u8 pad2[0x33];
    s16 param;
} IconSprite;

void MIi_CpuClear16(u32, void *, u32);
IconSprite *SetStatusIcon(s32, u8, s32, s32, u16, s32, s32, void *, s32, s32);
void G2x_SetBlendBrightnessExt_(u32, s32, s32, s32, s32, s32);
extern DisplayWork *gDisplay;
extern u8 gRaceIconTable[];
extern u8 sRaceDisplayOrder[];

void PutUnitRaceIcon(void) {
    u32 hasRace[8];
    s32 i;
    s32 y;
    u16 paletteNo;
    u8 *raceOrder;
    IconSprite *icon;
    UnitStatus *status;
    u32 unitNo;

    if (gBattle->inShip == 0) {
        MIi_CpuClear16(0, hasRace, 0x20);
        for (i = 0; i < 0x25; i++) {
            u16 id = gGameData->nations[gBattle->myNation].unitNos[i];
            if (id != 0xFFFF) {
                status = &gGameData->units[id];
                if (status->hp != 0) {
                    if (status->unavailable == 0 && status->selectDisabled == 0) {
                        hasRace[gGameData->unitParams[status->unitId].type] = 1;
                    }
                }
            }
        }
        paletteNo = gDisplay->slot;
        raceOrder = sRaceDisplayOrder;
        y         = 0x40;
        for (i = 0; i < 8; i++, raceOrder++) {
            if (*raceOrder != 0 && hasRace[*raceOrder] != 0) {
                icon        = SetStatusIcon(0xFFA4, gRaceIconTable[*raceOrder], y, 0xB0, paletteNo, 0, 0, &gBattle->icons,
                                            gBattle->iconObjData0, 0);
                icon->param = *raceOrder;
                icon->attr |= 0x200000;
                icon->offsetX    = 0;
                icon->offsetY    = 0;
                icon->halfWidth  = 0x10;
                icon->halfHeight = 0x10;
                icon->flags3E |= 0x80;
                unitNo = gBattle->selectedUnit;
                if (unitNo < 0x42 && gUnits[unitNo].selectMode == 1) {
                    u32 *param = (u32 *) gUnits[unitNo].param;
                    if (param != NULL && *raceOrder == ((UnitParamView *) param)->type) {
                        icon->flags3E &= ~0x80;
                    }
                }
                y += 0x18;
            }
        }
        G2x_SetBlendBrightnessExt_(REG_BLDCNT_ADDR, 0x10, 0xF, 0x10, 0, 0);
    }
}
