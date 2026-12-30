/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

typedef struct {
    u32 active : 1;
    u32 showAfter : 1;
    u32 unk_2 : 8;
    u32 fadeOut : 1;
    u32 rest : 21;
    s32 frame;
    s32 duration;
} MenuFade;

s32 WorldMap_ReadScriptOperand(s32 n);
void G2x_SetBlendAlpha_(void *reg, s32 a, s32 b, s32 c, s32 d);
extern WorldMapScriptActor *sWorldMapScript;
extern MenuFade sWorldMapMenuFade;
extern WorldMapWork sWorldMapWork;

void WorldMap_Op39_FadeMenuButtons(void) {
    s32 step;
    s32 alpha;

    switch (sWorldMapScript->code[sWorldMapScript->posSigned + 1]) {
        case 0:
            sWorldMapMenuFade.showAfter  = sWorldMapScript->code[sWorldMapScript->posSigned + 2];
            sWorldMapMenuFade.fadeOut    = sWorldMapMenuFade.showAfter;
            sWorldMapWork.buttonsVisible = 1;
            sWorldMapMenuFade.active     = 1;
            sWorldMapMenuFade.frame      = 0;
            sWorldMapMenuFade.duration   = WorldMap_ReadScriptOperand(3);
            G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 0, 0x3F, 0x10, 0);
            sWorldMapScript->posSigned += 5;
            break;
        case 1:
            if (sWorldMapMenuFade.fadeOut) {
                step = sWorldMapMenuFade.duration - sWorldMapMenuFade.frame;
            } else {
                step = sWorldMapMenuFade.frame;
            }
            alpha                               = (step << 4) / sWorldMapMenuFade.duration;
            *(volatile u16 *) REG_BLDALPHA_ADDR = (16 - alpha) | (alpha << 8);
            sWorldMapMenuFade.frame++;
            if (sWorldMapMenuFade.frame >= sWorldMapMenuFade.duration) {
                sWorldMapScript->posSigned += 2;
                sWorldMapMenuFade.active     = 0;
                sWorldMapWork.buttonsVisible = sWorldMapMenuFade.showAfter;
            }
            sWorldMapScript->yield = 1;
            break;
        case 2:
            *(volatile u16 *) REG_BLDCNT_ADDR = 0;
            sWorldMapScript->posSigned += 2;
            break;
    }
}
