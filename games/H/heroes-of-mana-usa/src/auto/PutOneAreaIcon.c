/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 pad0 : 5;
    u32 unk_5 : 5;
    u32 unitNo : 10;
    u32 pad1 : 12;
} SpriteFlags;

typedef struct {
    u8 pad0[8];
    u8 unk_8;
    u8 unk_9;
    u8 pad1[2];
    SpriteFlags flags;
    u8 pad2[0x72 - 0x10];
    u16 statusNo;
    u8 pad3[0x78 - 0x74];
    void *ownerSlot;
} AreaIconSprite;

typedef struct {
    u8 pad0[8];
    u32 pad8a : 23;
    u32 nation : 4;
    u32 pad8b : 5;
    u8 pad1[0x2C - 0xC];
    u16 isEnemy : 1;
    u16 unk_2C_1 : 15;
    u8 pad2[0x38 - 0x2E];
    u8 unitNo;
    u8 pad3[0x40 - 0x39];
    s32 posX;
    u8 pad4[4];
    s32 posZ;
    u8 pad5[0x7C - 0x4C];
    AreaIconSprite *areaMapIcon;
    u8 iconCharNo;
    u8 iconPaletteNo;
    u8 iconSlot;
    u8 pad6[0xD8 - 0x83];
    u16 statusNo;
} IconUnit;

extern void releaseUnitIconWorkOne(void);
extern void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);
extern u8 GetAreaMapIcon(IconUnit *);
extern AreaIconSprite *SetStatusIcon(s32, u8, s32, s32, s32, s32, s32, s32, s32, s32);
extern DisplayWork *gDisplay;

void PutOneAreaIcon(IconUnit *unit) {
    s32 x;
    s32 y;
    u16 slot;

    releaseUnitIconWorkOne();
    x = unit->posX;
    y = unit->posZ;
    ChangeXYtoAreaMapScreenXY2(&x, &y);
    unit->iconCharNo = GetAreaMapIcon(unit);
    if (unit->nation >= 4) {
        unit->iconPaletteNo = 3;
    } else {
        u32 isEnemy = unit->isEnemy;
        if ((isEnemy != 0 && gBattle->isChild == 0) || (isEnemy == 0 && gBattle->isChild != 0)) {
            unit->iconPaletteNo = 3;
        } else {
            unit->iconPaletteNo = 2;
        }
    }
    slot                            = *(u16 *) (((u8 *) gDisplay) + 0xA1C);
    unit->iconSlot                  = slot;
    unit->areaMapIcon               = SetStatusIcon(0xFFB2, unit->iconCharNo, x, y, slot & 0xFF, unit->iconPaletteNo, 0,
                                                    (s32) gBattle + 0x78C, gBattle->iconObjData3, 1);
    unit->areaMapIcon->flags.unk_5  = 0xC;
    unit->areaMapIcon->ownerSlot    = &unit->areaMapIcon;
    unit->areaMapIcon->unk_8        = 4;
    unit->areaMapIcon->unk_9        = 4;
    unit->areaMapIcon->statusNo     = unit->statusNo;
    unit->areaMapIcon->flags.unitNo = unit->unitNo;
}
