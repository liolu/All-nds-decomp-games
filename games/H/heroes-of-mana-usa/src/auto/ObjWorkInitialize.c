/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ClearCanUseObjPalMap(s32);
void ClearCanUseVramMap(s32);
void ClearTensouOam(s32);
void deleteComObj(void *);
void deleteObjCharDataInVBlank(void);
extern DisplayWork *gDisplay;

void ObjWorkInitialize(void) {
    deleteComObj((u8 *) gBattle + 0x78C);
    deleteComObj((u8 *) gBattle + 0x794);
    deleteComObj((u8 *) gBattle + 0x790);
    deleteComObj((u8 *) gBattle + 0x798);
    ClearCanUseVramMap(0);
    ClearCanUseVramMap(1);
    deleteObjCharDataInVBlank();
    ClearCanUseObjPalMap(0);
    ClearCanUseObjPalMap(1);
    gDisplay->unk_600 = 0;
    gDisplay->unk_AB0 = 0;
    ClearTensouOam(0);
    ClearTensouOam(1);
    gBattle->unk_478_0        = 0;
    gBattle->wirelessIconVram = 0;
    gBattle->unk_490_0        = 0;
    gBattle->unk_48E          = 0;
    gBattle->wirelessIcons    = 0;
    gBattle->unk_478_1        = 0;
    gBattle->unk_48C          = 0;
    gBattle->unk_490_1        = 0;
    gBattle->nikoIconPalette  = 0;
}
