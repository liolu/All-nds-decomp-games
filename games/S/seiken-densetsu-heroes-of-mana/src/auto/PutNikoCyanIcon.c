/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetNikoCyanIconNo(u16, s32 *);
u8 *SetStatusIcon(s32, s32, s32, s32, s32, s32, s32, void *, s32, s32);

void PutNikoCyanIcon(void) {
    s32 i;
    u16 id;
    s32 count;
    s32 x;
    s32 y;
    Unit *icon;
    s32 zero;
    s32 iconNo;
    UnitStatus *status;
    u8 *sprite;

    if (!gBattle->inShip) {
        count = 0;
        i     = 0;
        zero  = 0;
        x     = 0x30;
        y     = 0xB0;
        do {
            id = gGameData->nations[gBattle->myNation].unitNos[i];
            if (id != 0xFFFF) {
                status = &gGameData->units[id];
                if (status->hp != 0 && !status->unavailable && gGameData->unitParams[status->unitId].type == 5) {
                    icon = GetNikoCyanIconNo(id, &iconNo);
                    if (icon != 0 && icon->status != 0) {
                        if (!icon->status->dead) {
                            sprite = SetStatusIcon(0xFFB1, iconNo, x - 8, y - 8, gBattle->nikoIconPalette, zero, zero,
                                                   &gBattle->icons, (s32) gBattle->nikoIconGfx, zero);
                            *(u16 *) (sprite + 0x72) = id;
                            count++;
                            *(s32 *) (sprite + 0xC) &= ~0x200000;
                            sprite[0xA] = 8;
                            sprite[0xB] = 8;
                            sprite[8]   = 8;
                            sprite[9]   = 8;
                            x += 0x10;
                            sprite[0x3E] |= 0x80;
                            if (icon->selectMode == 1) {
                                sprite[0x3E] &= ~0x80;
                            }
                            icon->statusIcon                = (UnitIcon *) sprite;
                            *(UnitIcon ***) (sprite + 0x78) = &icon->statusIcon;
                            if (count == 0xD) {
                                x = 0x40;
                                y = 0xA0;
                            }
                        }
                    }
                }
            }
            i++;
        } while (i < 0x25);
        i    = 0;
        zero = 0;
        do {
            id = gGameData->nations[gBattle->myNation].unitNos[i];
            if (id != 0xFFFF) {
                status = &gGameData->units[id];
                if (status->hp != 0 && !status->unavailable && gGameData->unitParams[status->unitId].type != 5) {
                    icon = GetNikoCyanIconNo(id, &iconNo);
                    if (icon != 0 && icon->status != 0) {
                        if (!icon->status->dead) {
                            sprite = SetStatusIcon(0xFFB1, iconNo, x - 8, y - 8, gBattle->nikoIconPalette, zero, zero,
                                                   &gBattle->icons, (s32) gBattle->nikoIconGfx, zero);
                            *(u16 *) (sprite + 0x72) = id;
                            count++;
                            *(s32 *) (sprite + 0xC) &= ~0x200000;
                            sprite[0xA] = 8;
                            sprite[0xB] = 8;
                            sprite[8]   = 8;
                            sprite[9]   = 8;
                            x += 0x10;
                            sprite[0x3E] |= 0x80;
                            if (icon->selectMode == 1) {
                                sprite[0x3E] &= ~0x80;
                            }
                            icon->statusIcon                = (UnitIcon *) sprite;
                            *(UnitIcon ***) (sprite + 0x78) = &icon->statusIcon;
                            if (count == 0xD) {
                                x = 0x40;
                                y = 0xA0;
                            }
                        }
                    }
                }
            }
            i++;
        } while (i < 0x25);
    }
}
