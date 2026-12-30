/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

extern u8 sKeyRepeatState[14];

void DWCi_IPTl_ReadKey(void) {
    InputState *p;
    u16 cur;
    u16 bit;
    s32 i;
    u8 *cnt;

    p            = sInput;
    cur          = ((*(volatile u16 *) REG_KEYINPUT_ADDR | *(volatile u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF;
    p->trg       = (p->cont ^ cur) & cur;
    sInput->rel  = p->cont & (p->cont ^ cur);
    sInput->cont = cur;
    sInput->rep  = sInput->trg;
    cnt          = sKeyRepeatState;
    for (i = 0; i < 14; i++, cnt++) {
        bit = 1 << i;
        if (!(cur & bit)) {
            *cnt = 0;
        } else {
            *cnt += 1;
            if (*cnt == 0x28) {
                sInput->rep |= bit;
            } else if (*cnt == 0x2F) {
                sInput->rep |= bit;
                *cnt = 0x28;
            }
        }
    }
}
