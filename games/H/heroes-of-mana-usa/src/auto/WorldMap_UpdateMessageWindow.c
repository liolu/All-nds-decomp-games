#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"
extern WorldMapMessageWindow sWorldMapMessageWindows[];
extern void WorldMap_ProcessMessageChars(s32);
extern s32 WorldMap_IsScreenTouched(void);

void WorldMap_UpdateMessageWindow(s32 i) {
    WorldMapMessageWindow *e = &sWorldMapMessageWindows[i];
    if (e->active == 0) {
        return;
    }
    e->stalled = 0;
    do {
        WorldMap_ProcessMessageChars(i);
        if (e->active == 0) {
            return;
        }
        if (e->unk_8_1 != 0 || e->unk_8_2 != 0 || e->waitingInput != 0 || e->scrolling != 0 || e->stalled != 0) {
            return;
        }
        if (WorldMap_IsScreenTouched() != 0) {
            return;
        }
    } while (
        ((u16) ((((*(volatile u16 *) REG_KEYINPUT_ADDR) | (*(volatile u16 *) HW_BUTTON_XY_BUF)) ^ 0x2fff) & 0x2fff) & 2) != 0);
}
