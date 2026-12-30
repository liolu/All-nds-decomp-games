#include "hwregs.h"
#include "m2c.h"
#include "ov111_state.h"

extern void Sound_PlaySe(s32);
extern s32 WorldMap_IsScreenTouched(void);

extern WorldMapMessageWindow sWorldMapMessageWindows[];

s32 WorldMap_WaitMessageAdvance(s32 windowNo) {
    WorldMapMessageWindow *p = &sWorldMapMessageWindows[windowNo];
    if (p->unk_8_4 == 0) {
        if ((u16) (((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 1 ||
            WorldMap_IsScreenTouched() != 0) {
            return 0;
        }
        p->waitingInput = 1;
        p->unk_8_4      = 1;
    }
    if ((u16) (((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 3 ||
        WorldMap_IsScreenTouched() != 0) {
        Sound_PlaySe(0x65);
        p->waitingInput = 0;
        p->unk_8_4      = 0;
        return 1;
    }
    p->waitingInput = 1;
    return 0;
}
