/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetWirelessIconPal(s32);
void SetWirelessIconBit(s32);
void PutWirelessIcon(s32);
s32 WH_GetLinkLevel(void);
void PutWirelessLevel(void) {
    s32 lv = WH_GetLinkLevel();
    if (gBattle->shownWirelessLevel != lv) {
        gBattle->shownWirelessLevel = lv;
        SetWirelessIconPal(*(u16 *) ((u8 *) gBattle + 0x7ac) != 0);
        SetWirelessIconBit(*(u16 *) ((u8 *) gBattle + 0x7ac) != 0);
        PutWirelessIcon(lv + 1);
    }
}
