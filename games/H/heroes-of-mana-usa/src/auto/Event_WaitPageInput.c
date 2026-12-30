#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

extern void Sound_PlaySe(s32);
extern s32 Event_IsScreenTouched(void);

extern EventMessageBox sEventMessageBoxes[];

s32 Event_WaitPageInput(s32 boxNo) {
    EventMessageBox *p = &sEventMessageBoxes[boxNo];
    if (p->unk_8_4 == 0) {
        if ((u16) (((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 1 ||
            Event_IsScreenTouched() != 0) {
            return 0;
        }
        p->unk_8_3 = 1;
        p->unk_8_4 = 1;
    }
    if ((u16) (((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF) & 3 ||
        Event_IsScreenTouched() != 0) {
        Sound_PlaySe(0x65);
        p->unk_8_3 = 0;
        p->unk_8_4 = 0;
        return 1;
    }
    p->unk_8_3 = 1;
    return 0;
}
