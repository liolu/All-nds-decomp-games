/* compiler: 2.0/sp1p5 -ipa file */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

/* Script interpreter of overlay 119: the wait, fade, sub-script and scroll commands, with the interpreter's own
   variables. */

typedef struct ScriptThread {
    u32 kind : 8;
    u32 child : 8;
    u32 step : 3;
    u32 unk_0_19 : 13;
    u16 entryPos;
    u16 objectNo;
    u8 unk_8[0x18 - 8];
} ScriptThread;
typedef struct Script {
    u8 unk_0[0x14];
    u8 *code;
    u8 unk_18[0x20 - 0x18];
    ScriptThread slot[8];
    u8 unk_e0[0xf0 - 0xe0];
    s32 cur;
    u8 unk_f4[0x4f8 - 0xf4];
    u16 pc;
    u16 wait : 1;
    u16 unk_4FA_1 : 15;
} Script;
typedef struct ScriptTable {
    u16 count;
    Script *items;
} ScriptTable;
typedef struct TPData {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
typedef struct PaletteFadeState {
    u8 unk_0[0x400];
    u32 unk_400;
    u32 unk_404_0 : 1;
    u32 busy : 1;
    u32 unk_404_2 : 30;
    s32 unk_408;
    s32 unk_40C;
} PaletteFadeState;

extern PaletteFadeState (*sEventBuffers)[2];
extern u8 SDK_AUTOLOAD_DTCM_START[];

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
void Sound_PlaySe(s32);
u16 Event_GetLabelOffset(s32, s32);
u16 Event_ReadOperandU16(s32);
s32 Event_ReadOperandValue(s32);

s32 sEventWaitEndedByKey;         /* the wait was ended by a key, not by the pen */
Script *sEventRunState;     /* script being run */
s32 sEventScrollTimer;         /* scroll timer */
s32 sEventScrollEnd;         /* scroll end */

void Event_Cmd32_WaitInput(void) {
    TPData tp;
    u16 keys;

    sEventWork.sampling = 1;
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (sEventRunState->code[sEventRunState->pc + 1] == 0) {
        sEventWaitEndedByKey = 0;
        if (tp.touch == 1) {
            Sound_PlaySe(0x65);
            sEventWork.sampling = 0;
            sEventRunState->pc += 4;
            return;
        }
        keys = ((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF;
        if (Event_ReadOperandValue(2) & 0x3FF & keys) {
            sEventWaitEndedByKey = 1;
            sEventWork.sampling  = 0;
            sEventRunState->pc += 4;
            return;
        }
        sEventRunState->wait = 1;
        return;
    }
    if (sEventWaitEndedByKey != 0) {
        keys = ((*(u16 *) REG_KEYINPUT_ADDR | *(u16 *) HW_BUTTON_XY_BUF) ^ 0x2FFF) & 0x2FFF;
        if (Event_ReadOperandValue(2) & 0x3FF & keys) {
            sEventRunState->wait = 1;
            return;
        }
        sEventWork.sampling = 0;
        sEventRunState->pc += 4;
    } else {
        if (tp.touch == 1) {
            sEventRunState->wait = 1;
            return;
        }
        sEventWork.sampling = 0;
        sEventRunState->pc += 4;
    }
}

void Event_Cmd33_WaitPaletteEffects(void) {
    if (sEventBuffers[0][0].busy || sEventBuffers[0][1].busy || sEventBuffers[1][0].busy || sEventBuffers[1][1].busy ||
        sEventBuffers[2][0].busy || sEventBuffers[2][1].busy || sEventBuffers[3][0].busy || sEventBuffers[3][1].busy) {
        sEventRunState->wait = 1;
        return;
    }
    sEventRunState->pc += 1;
}

void Event_Cmd3A_StartObjectScript(void) {
    s32 objectNo;
    s32 labelNo;
    s32 i;
    Script *script;
    ScriptThread *thread;

    objectNo = Event_ReadOperandU16(1);
    labelNo  = Event_ReadOperandU16(3);
    script   = &(*(ScriptTable *) &sEventScript).items[objectNo];
    thread   = script->slot;
    i        = 0;
    do {
        if (thread->kind == 0xF) {
            script->slot[i].entryPos                        = Event_GetLabelOffset(objectNo, labelNo);
            script->slot[i].kind                            = Event_ReadOperandValue(5);
            script->slot[i].objectNo                        = objectNo;
            sEventRunState->slot[sEventRunState->cur].child = i;
            sEventRunState->slot[sEventRunState->cur].step  = 0;
            sEventRunState->pc += 7;
            return;
        }
        i++;
        thread++;
    } while (i < 8);
}

void Event_Cmd3B_RunObjectScript(void) {
    s32 objectNo;
    s32 labelNo;
    s32 i;
    Script *script;

    objectNo = Event_ReadOperandU16(1);
    labelNo  = Event_ReadOperandU16(3);
    script   = &(*(ScriptTable *) &sEventScript).items[objectNo];
    switch (sEventRunState->slot[sEventRunState->cur].step) {
        case 0:
            for (i = 1; i < 8; i++) {
                if (script->slot[i].kind == 0xF) {
                    script->slot[i].entryPos                        = Event_GetLabelOffset(objectNo, labelNo);
                    script->slot[i].kind                            = Event_ReadOperandValue(5);
                    script->slot[i].objectNo                        = objectNo;
                    sEventRunState->slot[sEventRunState->cur].child = i;
                    sEventRunState->slot[sEventRunState->cur].step  = 1;
                    sEventRunState->wait                            = 1;
                    return;
                }
            }
            break;
        case 1:
            if (script->cur == sEventRunState->slot[sEventRunState->cur].child ||
                script->slot[sEventRunState->slot[sEventRunState->cur].child].kind == 0xF) {
                sEventRunState->slot[sEventRunState->cur].step = 2;
            } else {
                sEventRunState->wait = 1;
            }
            break;
        case 2:
            if (script->slot[sEventRunState->slot[sEventRunState->cur].child].kind == 0xF) {
                sEventRunState->slot[sEventRunState->cur].step = 0;
                sEventRunState->pc += 7;
            } else {
                sEventRunState->wait = 1;
            }
            break;
    }
}

void Event_Cmd3C_Yield(void) {
    sEventRunState->wait = 1;
}

void Event_CmdUnused_Yield(void) {
    sEventRunState->wait = 1;
}

void Event_Cmd45_ShowContinueCursor(void) {
    sEventWork.unk_34_13 = sEventRunState->code[sEventRunState->pc + 1];
    sEventRunState->pc += 2;
}

void Event_CreditsVBlankScroll(void) {
    *(volatile u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3FF8) |= 1;
    *(volatile u32 *) REG_BG0OFS_ADDR = 0x01FF0000 & ((sEventWork.scroll - 0xF0) << 16);
    if ((sEventScrollTimer & 3) == 0) {
        if (sEventWork.scroll < sEventScrollEnd) {
            if ((sEventWork.scroll & 0xFF) == 0) {
                sEventWork.cnt++;
            }
            sEventWork.scroll++;
        } else {
            sEventWork.creditsFinished = 1;
        }
    }
    sEventScrollTimer++;
}
