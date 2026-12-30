/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;

void Sally_DrawUnitPortrait(s32 x, s32 y) {
    s32 i;
    s32 j;
    u32 k;
    SallyOamEntry *e;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            k = sSallyWork.oamCount;
            if (k >= 0x80) {
                return;
            }
            e         = &sSallyWork.oam[k];
            e->attr01 = ((y + i * 0x40) & 0xFF) | 0xC0002000 | (((x + j * 0x40) & 0x1FF) << 16);
            e->attr2  = (0x222 + j * 0x40 + i * 0x80) | 0x800;
            sSallyWork.oamCount++;
        }
    }
}
