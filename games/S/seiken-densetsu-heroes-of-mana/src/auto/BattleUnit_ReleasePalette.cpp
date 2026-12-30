#include "m2c.h"

struct Palette16 {
    virtual void vfunc_00();
    virtual void DeleteDtor();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual s32 GetData();
};

struct BattleUnitView {
    u8 pad_0[0x4];
    s32 unitIndex;
    u8 pad_8[0x10];
    s32 originalColors;
    u8 pad_1C[0x40];
    Palette16 *palette;
};

extern "C" {
extern s32 gUnitPalettePtrs[][0x110 / 4];
void BattleUnit_ReleasePalette(BattleUnitView *self) {
    Palette16 *palette;
    s32 colors;

    palette = self->palette;
    if (palette == 0) {
        return;
    }
    colors = gUnitPalettePtrs[self->unitIndex][0];
    if (colors != palette->GetData()) {
        self->originalColors = colors;
    }
    palette = self->palette;
    if (palette != 0) {
        palette->DeleteDtor();
    }
    gUnitPalettePtrs[self->unitIndex][0] = self->originalColors;
}
}
