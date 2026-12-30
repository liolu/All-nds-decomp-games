/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 p0 : 8;
    u32 dir : 3;
    u32 p1 : 21;
} IconUnitFlags;
typedef struct {
    u32 p0 : 23;
    u32 nation : 4;
    u32 p1 : 2;
    u32 isShip : 1;
    u32 p2 : 2;
} IconUnitNation;
typedef struct {
    u16 isEnemy : 1;
    u16 p0 : 15;
} IconUnitSide;
typedef struct {
    IconUnitFlags flags;
    u8 pad0[4];
    IconUnitNation flags8;
    u8 pad1[0x2c - 0xc];
    IconUnitSide side;
    u8 pad2[0x39 - 0x2e];
    u8 animNo;
    u8 pad3[0x80 - 0x3a];
    u8 unk_80;
    u8 pad4[0xd8 - 0x81];
    u16 statusNo;
    u8 pad5[0xec - 0xda];
    UnitParamView *param;
} IconUnit;

extern u16 sAreaMapIconTable[];

s32 _s32_div_f(s32, s32);

s32 GetAreaMapIcon(IconUnit *unit) {
    s32 icon, hpRatio;
    u32 nation;

    icon   = sAreaMapIconTable[unit->animNo];
    nation = unit->flags8.nation;
    if (nation >= 4) {
        switch (nation) {
            case 4:
                icon = 0x2b;
                break;
            case 5:
                icon = 0x29;
                break;
            case 6:
                icon = 0x2a;
                break;
            case 7:
                icon = 0x2c;
                break;
            default:
                icon = 0x2a;
                break;
        }
    } else {
        if (unit->flags8.isShip) {
            if (icon != 0x13) {
                if (unit->flags.dir == 2) {
                    icon = 0x18;
                } else if (unit->flags.dir == 6) {
                    icon = 0x16;
                } else {
                    if (unit->flags.dir < 2 || unit->flags.dir > 6) {
                        icon = 0x17;
                    } else {
                        icon = 0x15;
                    }
                }

                hpRatio = _s32_div_f(gGameData->units[unit->statusNo].hp * 100, gGameData->units[unit->statusNo].maxHp);
                if (hpRatio < 0x51) {
                    if (hpRatio >= 0x33) {
                        icon += 4;
                    } else if (hpRatio >= 0x15) {
                        icon += 8;
                    } else {
                        icon += 12;
                    }
                }
                if (nation & 2) {
                    icon += 0x2f;
                } else if (unit->side.isEnemy) {
                    icon += 0x1b;
                }
            }
        } else {
            if (icon == 1) {
                if (unit->flags.dir == 2) {
                    icon = 4;
                } else if (unit->flags.dir == 6) {
                    icon = 2;
                } else if (unit->flags.dir == 0) {
                    icon = 3;
                } else if (unit->flags.dir == 4) {
                    icon = 1;
                } else {
                    icon = unit->unk_80;
                }
            }
            if (icon == 0 && unit->param->type == 5) {
                icon = 6;
                if (nation & 2) {
                    icon = 0x14;
                } else if (unit->side.isEnemy) {
                    icon = 0xd;
                }
            } else if (icon == 0 && unit->param->type == 7) {
                icon = 0x2d;
                if (nation & 2) {
                    icon = 0x2f;
                } else if (unit->side.isEnemy) {
                    icon = 0x2e;
                }
            } else {
                if (nation & 2) {
                    icon += 0xe;
                } else if (unit->side.isEnemy) {
                    icon += 7;
                }
            }
        }
    }
    return icon;
}
