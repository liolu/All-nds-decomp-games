/* compiler: 2.0/sp1p5 -ipa file */
#include "m2c.h"

/* Script interpreter of overlay 119: the wait, fade, sub-script and scroll commands, with the interpreter's own
   variables. One file: with -ipa file mwcc addresses these four globals from one base. */

typedef struct {
    u32 kind : 8;
    u32 idx : 8;
    u32 f16 : 3;
    u32 rest : 13;
    u16 h4;
    u16 h6;
    u8 unk_8[0x18 - 8];
} Slot;

typedef struct {
    u8 unk_0[0x14];
    u8 *code;
    u8 unk_18[0x20 - 0x18];
    Slot slot[8];
    u8 unk_e0[0xf0 - 0xe0];
    s32 cur;
    u8 unk_f4[0x4f8 - 0xf4];
    u16 pc;
    u16 wait : 1;
    u16 rest : 15;
} Script;

typedef struct {
    u16 count;
    Script *items;
} ScriptTable;

typedef struct {
    u8 unk_0[0x34];
    u32 lo : 13;
    u32 b13 : 1;
    u32 sampling : 1;
    u32 b15 : 2;
    u32 b17 : 1;
    u32 hi : 14;
    u8 unk_38[0x438 - 0x38];
    s32 scroll;
    s32 rows;
    u8 unk_440[0x450 - 0x440];
} Screen;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u8 unk_0[0x400];
    u32 h400;
    u32 b0 : 1;
    u32 busy : 1;
    u32 rest : 30;
    s32 w8;
    s32 wc;
} Fade;

extern Fade (*data_ov119_020f1e40)[2];
extern ScriptTable data_ov119_020f2750;
extern Screen data_ov119_020f2258;
extern u8 SDK_AUTOLOAD_DTCM_START[];

void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
void Sound_PlaySe(s32);
u16 Event_GetLabelOffset(s32, s32);
u16 Event_ReadOperandU16(s32);
s32 Event_ReadOperandValue(s32);

s32 data_ov119_020f2f74;         /* the wait was ended by a key, not by the pen */
Script *data_ov119_020f2f68;     /* script being run */
s32 data_ov119_020f2f6c;         /* scroll timer */
s32 data_ov119_020f2f70;         /* scroll end */

void Event_Cmd32_WaitInput(void) {
    TPData tp;
    u16 keys;

    data_ov119_020f2258.sampling = 1;
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (data_ov119_020f2f68->code[data_ov119_020f2f68->pc + 1] == 0) {
        data_ov119_020f2f74 = 0;
        if (tp.touch == 1) {
            Sound_PlaySe(0x65);
            data_ov119_020f2258.sampling = 0;
            data_ov119_020f2f68->pc += 4;
            return;
        }
        keys = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
        if (Event_ReadOperandValue(2) & 0x3FF & keys) {
            data_ov119_020f2f74          = 1;
            data_ov119_020f2258.sampling = 0;
            data_ov119_020f2f68->pc += 4;
            return;
        }
        data_ov119_020f2f68->wait = 1;
        return;
    }
    if (data_ov119_020f2f74 != 0) {
        keys = ((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF;
        if (Event_ReadOperandValue(2) & 0x3FF & keys) {
            data_ov119_020f2f68->wait = 1;
            return;
        }
        data_ov119_020f2258.sampling = 0;
        data_ov119_020f2f68->pc += 4;
    } else {
        if (tp.touch == 1) {
            data_ov119_020f2f68->wait = 1;
            return;
        }
        data_ov119_020f2258.sampling = 0;
        data_ov119_020f2f68->pc += 4;
    }
}

void Event_Cmd33_WaitPaletteEffects(void) {
    if (data_ov119_020f1e40[0][0].busy || data_ov119_020f1e40[0][1].busy || data_ov119_020f1e40[1][0].busy ||
        data_ov119_020f1e40[1][1].busy || data_ov119_020f1e40[2][0].busy || data_ov119_020f1e40[2][1].busy ||
        data_ov119_020f1e40[3][0].busy || data_ov119_020f1e40[3][1].busy) {
        data_ov119_020f2f68->wait = 1;
        return;
    }
    data_ov119_020f2f68->pc += 1;
}

void Event_Cmd3A_StartObjectScript(void) {
    s32 id;
    s32 label;
    s32 i;
    Script *s;
    Slot *p;

    id    = Event_ReadOperandU16(1);
    label = Event_ReadOperandU16(3);
    s     = &data_ov119_020f2750.items[id];
    p     = s->slot;
    i     = 0;
    do {
        if (p->kind == 0xF) {
            s->slot[i].h4                                           = Event_GetLabelOffset(id, label);
            s->slot[i].kind                                         = Event_ReadOperandValue(5);
            s->slot[i].h6                                           = id;
            data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].idx = i;
            data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].f16 = 0;
            data_ov119_020f2f68->pc += 7;
            return;
        }
        i++;
        p++;
    } while (i < 8);
}

void Event_Cmd3B_RunObjectScript(void) {
    s32 id;
    s32 label;
    s32 i;
    Script *s;

    id    = Event_ReadOperandU16(1);
    label = Event_ReadOperandU16(3);
    s     = &data_ov119_020f2750.items[id];
    switch (data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].f16) {
        case 0:
            for (i = 1; i < 8; i++) {
                if (s->slot[i].kind == 0xF) {
                    s->slot[i].h4                                           = Event_GetLabelOffset(id, label);
                    s->slot[i].kind                                         = Event_ReadOperandValue(5);
                    s->slot[i].h6                                           = id;
                    data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].idx = i;
                    data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].f16 = 1;
                    data_ov119_020f2f68->wait                               = 1;
                    return;
                }
            }
            break;
        case 1:
            if (s->cur == data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].idx ||
                s->slot[data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].idx].kind == 0xF) {
                data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].f16 = 2;
            } else {
                data_ov119_020f2f68->wait = 1;
            }
            break;
        case 2:
            if (s->slot[data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].idx].kind == 0xF) {
                data_ov119_020f2f68->slot[data_ov119_020f2f68->cur].f16 = 0;
                data_ov119_020f2f68->pc += 7;
            } else {
                data_ov119_020f2f68->wait = 1;
            }
            break;
    }
}

void Event_Cmd3C_Yield(void) {
    data_ov119_020f2f68->wait = 1;
}

void Event_CmdUnused_Yield(void) {
    data_ov119_020f2f68->wait = 1;
}

void Event_Cmd45_ShowContinueCursor(void) {
    data_ov119_020f2258.b13 = data_ov119_020f2f68->code[data_ov119_020f2f68->pc + 1];
    data_ov119_020f2f68->pc += 2;
}

void Event_CreditsVBlankScroll(void) {
    *(volatile u32 *) ((u32) SDK_AUTOLOAD_DTCM_START + 0x3FF8) |= 1;
    *(volatile u32 *) 0x04000010 = 0x01FF0000 & ((data_ov119_020f2258.scroll - 0xF0) << 16);
    if ((data_ov119_020f2f6c & 3) == 0) {
        if (data_ov119_020f2258.scroll < data_ov119_020f2f70) {
            if ((data_ov119_020f2258.scroll & 0xFF) == 0) {
                data_ov119_020f2258.rows++;
            }
            data_ov119_020f2258.scroll++;
        } else {
            data_ov119_020f2258.b17 = 1;
        }
    }
    data_ov119_020f2f6c++;
}
