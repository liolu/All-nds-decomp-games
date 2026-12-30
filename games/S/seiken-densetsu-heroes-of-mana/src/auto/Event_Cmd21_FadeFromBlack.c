#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

void GXx_SetMasterBrightness_(s32, s16);
s16 Event_ReadOperandValue(s32);
extern EventRunningObject *sEventRunState;

void Event_Cmd21_FadeFromBlack(void) {
    EventRunningObject *g;

    g = sEventRunState;
    if (g->code[g->pc_u16 + 1] == 0) {
        g->threadFades[g->idx].duration                        = Event_ReadOperandValue(2);
        sEventRunState->threadFades[sEventRunState->idx].frame = sEventRunState->threadFades[sEventRunState->idx].duration;
        sEventRunState->threadFades[sEventRunState->idx].brightness = -0x10;
        sEventRunState->pc_u16 += 4;
        return;
    }
    g->threadFades[g->idx].duration -= 1;
    if (sEventRunState->threadFades[sEventRunState->idx].duration == 0) {
        sEventRunState->threadFades[sEventRunState->idx].duration = sEventRunState->threadFades[sEventRunState->idx].frame;
        sEventRunState->threadFades[sEventRunState->idx].brightness += 1;
        GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, sEventRunState->threadFades[sEventRunState->idx].brightness);
        GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, sEventRunState->threadFades[sEventRunState->idx].brightness);
        *(volatile u16 *) REG_BLDCNT_ADDR    = 0;
        *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
        if (sEventRunState->threadFades[sEventRunState->idx].brightness >= 0) {
            sEventRunState->pc_u16 += 2;
        }
    }
    sEventRunState->done = 1;
}
