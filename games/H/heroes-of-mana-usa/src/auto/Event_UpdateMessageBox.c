/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

extern EventMessageBox sEventMessageBoxes[];
void Event_StepMessageText(s32);
s32 Event_IsScreenTouched(void);

static inline u16 PadTrg(void) {
    return ((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF;
}

void Event_UpdateMessageBox(s32 idx) {
    EventMessageBox *e = &sEventMessageBoxes[idx];

    if (!e->active) {
        return;
    }
    e->stalled = 0;
    do {
        Event_StepMessageText(idx);
        if (!e->active) {
            return;
        }
        if (e->unk_8_1 || e->unk_8_2 || e->unk_8_3 || e->unk_8_5 || e->stalled) {
            return;
        }
        if (Event_IsScreenTouched() != 0) {
            return;
        }
        if (sEventWork.unk_34_18) {
            return;
        }
        if (!(PadTrg() & 2)) {
            return;
        }
    } while (PadTrg() == 0);
}
