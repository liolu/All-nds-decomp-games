/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u8 p0[0x22];
    u16 w22;
    u8 p24[6];
    u16 w2a;
    u8 p2c[2];
    u16 w2e;
    u8 p30[8];
    u16 w38;
    u8 p3a[5];
    u8 flags;
} IconSprite;

typedef struct {
    u32 active : 1;
    u32 r1 : 2;
    u32 selectMode : 3;
    u32 r2 : 26;
    u8 p4[4];
    u32 q0 : 29;
    u32 isShip : 1;
    u32 q1 : 2;
    u8 pc[0x70];
    IconSprite *sprite;
    u8 icon;
} IconUnit;

extern DisplayWork *gDisplay;
s32 GetAreaMapIcon(IconUnit *);
s32 GetUsePalNoAob2data(s32, s32);
void TensouICON_pallet_B(s32, s32);

void ChangeUnitIconOnBengine(IconUnit *unit) {
    s32 icon;
    if (unit->active != 0 && unit->sprite != 0) {
        icon = GetAreaMapIcon(unit);
        if (unit->icon != icon) {
            unit->icon        = icon;
            unit->sprite->w2e = 0;
            unit->sprite->w2a = unit->icon;
            unit->sprite->w38 = 0x8000;
            if (unit->isShip != 0 && unit->selectMode != 0) {
                unit->sprite->w22 = gDisplay->areaIconPalette + 3;
                unit->sprite->flags |= 0x40;
                TensouICON_pallet_B(GetUsePalNoAob2data(gBattle->iconObjData3, GetAreaMapIcon(unit)), 3);
            }
        }
    }
}
