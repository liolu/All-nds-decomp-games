/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
void TP_GetCalibratedPoint(void *, void *);

void Ana_TPRecvCallback(s32 command, s32 errorFlag, s32 sampleNo) {
    DisplayWork *display;
    s32 logIndex;
    if (command != 0x10 || errorFlag != 0) {
        return;
    }
    display  = gDisplay;
    logIndex = display->touchLogIndex;
    if (logIndex >= 0x20) {
        return;
    }
    if (*(u16 *) ((u8 *) display + sampleNo * 8 + 4) == 0) {
        if (display->cnt != 0) {
            display->cnt -= 1;
        } else if (display->unk_134 == 1) {
            *(u16 *) ((u8 *) display + logIndex * 8 + 0x34) = 0;
            gDisplay->touchLogIndex++;
            gDisplay->unk_134 = 0;
        }
    } else if (*(u16 *) ((u8 *) display + sampleNo * 8 + 6) == 0) {
        TP_GetCalibratedPoint((u8 *) display + 0x30 + logIndex * 8, (u8 *) display + sampleNo * 8);
        gDisplay->touchLogIndex++;
        gDisplay->unk_134 = 1;
        gDisplay->cnt     = 2;
    }
}
