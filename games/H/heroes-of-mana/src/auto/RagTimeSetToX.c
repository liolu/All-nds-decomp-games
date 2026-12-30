/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CanPutMagicIcon(void *);
s32 IsThereMagicIcom(void);
void MagicIcomPut(void);
void DeleteMagicIcom(void);
void RagTimeSetToX(Unit *unit, u16 v) {
    unit->attackWait = v;
    if (gBattle->inputMode == 2) {
        if (unit->unitNo == gBattle->selectedUnit) {
            if (v == 0) {
                if (CanPutMagicIcon(unit) == 1) {
                    if (IsThereMagicIcom() == 0) {
                        MagicIcomPut();
                    }
                }
            } else {
                if (IsThereMagicIcom() == 1) {
                    DeleteMagicIcom();
                }
            }
        }
    }
}
