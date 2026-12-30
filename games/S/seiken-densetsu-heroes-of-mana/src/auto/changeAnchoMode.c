/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 IsThereInShipIcom(void);
void InShipIcomPut(void);
void DeleteInShipIcom(void);
s32 IsThereShipIcon(void);
void RedrawShipIcon(void);

s32 changeAnchoMode(Unit *unit) {
    if (((u32) (unit->bits_8 * 4) >> 0x1F) != 0) {
        if ((gBattle->inputMode == 2) && (unit->unitNo == gBattle->selectedUnit)) {
            if (unit->anchorState == 2) {
                if (IsThereInShipIcom() == 0) {
                    InShipIcomPut();
                }
            } else if (IsThereInShipIcom() == 1) {
                DeleteInShipIcom();
            }
        }
        if (IsThereShipIcon() == 1) {
            RedrawShipIcon();
        }
    }
}
