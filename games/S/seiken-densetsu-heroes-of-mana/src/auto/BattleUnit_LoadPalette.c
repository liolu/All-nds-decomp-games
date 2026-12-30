#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
typedef struct Palette16 {
    s32 (**vtable)(struct Palette16 *);
} Palette16;
typedef struct {
    u8 unk_00[4];
    s32 unitNo;
    u8 unk_08[0x10];
    s32 originalColors;
    u16 colors[16];
    u8 unk_3C[0x5C - 0x3C];
    Palette16 *palette;
} BattleUnitView;
void OS_WaitVBlankIntr(void);
void GX_BeginLoadTexPltt(void);
void GX_EndLoadTexPltt(void);
Palette16 *MSL_OperatorNew(s32);
Palette16 *Palette16_Construct(Palette16 *, s32);
u8 *VramBank_GetLcdcAddress(BattleUnitView *, s32);
extern s32 gUnitPalettePtrs[][0x110 / 4];

void BattleUnit_LoadPalette(BattleUnitView *self) {
    u8 *vram;
    s32 i;
    Palette16 *created;
    if (gBattle->inShip != 0) {
        self->palette = NULL;
        return;
    }
    self->originalColors = gUnitPalettePtrs[self->unitNo][0];
    if ((s32) * (volatile u16 *) REG_VCOUNT_ADDR < 0xBF || (s32) * (volatile u16 *) REG_VCOUNT_ADDR > 0xD5) {
        OS_WaitVBlankIntr();
    }
    GX_BeginLoadTexPltt();
    vram = VramBank_GetLcdcAddress(self, 0x20);
    for (i = 0; i < 0x10; i++) {
        self->colors[i] = ((u16 *) (vram + gUnits[self->unitNo].paletteAddr))[i];
    }
    GX_EndLoadTexPltt();
    created = MSL_OperatorNew(0x1C);
    if (created != NULL) {
        created = Palette16_Construct(created, -1);
    }
    self->palette                     = created;
    gUnitPalettePtrs[self->unitNo][0] = created->vtable[4](created);
}
