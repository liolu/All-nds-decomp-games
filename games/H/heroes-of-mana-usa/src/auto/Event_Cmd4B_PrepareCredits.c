#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

s32 OS_AllocFromHeap(s32, s32, s32);
void Event_InitCreditsBg(void);
void Event_LoadCreditsSlice(s32, s32);
s32 Event_ReadOperandValue(s32);

extern EventRunningObject *sEventRunState;

void Event_Cmd4B_PrepareCredits(void) {
    *(s32 *) REG_BG0OFS_ADDR                   = 0x01100000;
    (*(EventRunState *) &sEventRunState).unk_8 = (Event_ReadOperandValue(1) << 8) + 0x30;
    sEventWork.creditsSliceCount               = Event_ReadOperandValue(1);
    sEventWork.creditsBuffer                   = OS_AllocFromHeap(0, -1, 0x10000);
    Event_InitCreditsBg();
    Event_LoadCreditsSlice(0, 0);
    sEventWork.flags |= 0xC0000;
    *(u16 *) (((u8 *) (*(EventRunState *) &sEventRunState).object) + 0x4F8) += 3;
}
