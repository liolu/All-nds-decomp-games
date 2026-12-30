#include "m2c.h"
#include "ov113_state.h"
extern TitlePaletteAnim sTitlePaletteAnim;
extern u32 gTitlePaletteCycleTable[];
void Title_AnimatePaletteCycle(void) {
    s32 i;
    s32 t;
    u32 v;
    if (sTitlePaletteAnim.paletteTimer == 0) {
        t = sTitlePaletteAnim.paletteIndex << 1;
        MIi_CpuCopy16((void *) ((gTitlePaletteCycleTable[t] << 5) + 0x5000600), (void *) 0x5000740, 0x20);
        i                              = sTitlePaletteAnim.paletteIndex;
        t                              = (i << 1) + 1;
        v                              = gTitlePaletteCycleTable[t];
        sTitlePaletteAnim.paletteTimer = v;
        sTitlePaletteAnim.paletteIndex = i + 1;
    }
    sTitlePaletteAnim.paletteTimer -= 1;
}
