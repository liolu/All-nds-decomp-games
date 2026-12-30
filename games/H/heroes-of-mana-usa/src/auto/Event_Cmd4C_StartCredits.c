/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov119_state.h"

void OS_SetIrqFunction(u32, int);
u32 OS_EnableIrqMask(u32);
extern void Event_CreditsVBlankScroll(void);
typedef struct RunState {
    EventRunningObject *object;
    s32 unk_4;
} RunState;
extern RunState sEventRunState[];
void Event_Cmd4C_StartCredits(void) {
    EventWork *work = &sEventWork;
    RunState *run   = sEventRunState;
    s32 flags       = work->flags | 0x10000;
    run->unk_4      = 0;
    work->flags     = flags;
    work->scroll    = 0;
    OS_SetIrqFunction(1, (int) Event_CreditsVBlankScroll);
    OS_EnableIrqMask(1);
    run->object->pc_u16++;
}
