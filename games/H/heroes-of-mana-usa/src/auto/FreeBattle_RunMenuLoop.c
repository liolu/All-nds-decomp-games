/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u8 pad[8];
    u8 b8[4];
    u32 pc : 31;
    u32 c31 : 1;
    u32 p0 : 22;
    u32 k : 8;
    u32 p30 : 1;
    u32 b31 : 1;
} Ent;

typedef struct {
    Ent ents[(0x108c) / 0x14];
    u8 pad[0x108c - (0x108c / 0x14) * 0x14];
    u32 q0 : 29;
    u32 q29 : 2;
    u32 q31 : 1;
    u32 bits[1];
} Save;

typedef struct {
    u8 pad0[0x2c];
    Save *save;
    Ent *ent;
} Game;

typedef struct {
    s16 f0;
    u16 pad2;
    u32 lo : 16;
    u32 b16 : 8;
    u32 b24 : 1;
    u32 p25 : 2;
    u32 b27 : 1;
    u32 p28 : 4;
    s32 f8;
} CursorA;

typedef struct {
    u8 f0;
    u8 f1;
    u8 pad2[6];
    u32 lo8 : 8;
    u32 rest8 : 24;
    u8 padc[8];
    u16 b0 : 1;
    u16 sel : 8;
    u16 rest : 7;
    s16 f16;
} Menu;

typedef struct {
    s16 f0;
    u16 b0 : 1;
    u16 sel : 8;
    u16 rest : 7;
} MenuD;

typedef struct {
    u8 pad[0xa10];
    u32 mode : 16;
    u32 prev : 16;
    u32 p0 : 8;
    u32 b8 : 8;
    u32 b16 : 1;
    u32 p17 : 2;
    u32 b19 : 2;
    u32 p21 : 11;
    u8 pada18[0xa40 - 0xa18];
    void *a40;
} Work;

extern CursorA data_ov120_020f4208;
extern Menu data_ov120_020f41f0;
extern Menu data_ov120_020f5108;
extern Work data_ov120_020f46bc;
extern Ent *data_ov120_020f41e8;
extern Game *data_0203673c;
extern Ent *data_ov120_020f41e4;
extern MenuD data_ov120_020f42b4;

s32 TP_GetUserInfo(void *p);
void TP_SetCalibrateParam(void *p);
void FreeBattle_UpdateFrame(void);
void FreeBattle_RefreshChangedSelection(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *tp);
u32 FreeBattle_HitTestButtons(u16 x, u16 y, s32 a, s32 b, s32 c, s32 d);
void Sound_PlaySe(s32 se);
s32 FreeBattle_WaitTouchRelease(u32 sel);
s32 FreeBattle_ShowQuitConfirm(void);
void FreeBattle_FadeOut(s32 a, s32 b);
void FreeBattle_EnterScreenMode(void);
void FreeBattle_FadeIn(s32 a, s32 b);
s32 FreeBattle_WaitYesNo(void);
void MIi_CpuCopy16(void *src, void *dst, s32 size);
void *G2S_GetBG0ScrPtr(void);
void MIi_CpuClear32(s32 v, void *dst, s32 size);
void *G2S_GetBG1ScrPtr(void);
void FreeBattle_DrawMessage(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void Sys_LoadOverlayByIndex(s32 a);
void FreeBattle_SaveGame(s32 a);
void Sys_UnloadOverlayByIndex(s32 a);
s32 FreeBattle_IsRecordUsed(s32 a);
s32 FreeBattle_ScrollByArrow(u32 sel);
void FreeBattle_DragScrollbar(TPData *tp, Menu *m);
void FreeBattle_HighlightStatRow(s32 a);
void FreeBattle_ResetRowPalettes(void);
void FreeBattle_ShowHelpPopup(s32 a, s32 b);
u8 *FreeBattle_GetRecord(s32 a);

s32 FreeBattle_RunMenuLoop(void) {
    u8 buf[8];
    TPData tp;
    s32 repeat;
    u32 sel;
    s32 timer;
    Ent *ent;
    u32 n;
    s32 i;
    u8 *p;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    repeat = 0;
    timer  = 0x10;
    for (;;) {
        FreeBattle_UpdateFrame();
        FreeBattle_RefreshChangedSelection();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity != 0) {
                continue;
            }
            if (repeat == 0) {
                if (timer > 0) {
                    repeat = 1;
                    timer--;
                } else {
                    repeat = 0;
                }
                data_ov120_020f41f0.lo8 = 0x23;
                data_ov120_020f5108.lo8 = 0x23;
                data_ov120_020f4208.lo  = 0x23;
                data_ov120_020f4208.b16 = 0x23;
                sel = FreeBattle_HitTestButtons(tp.x, tp.y, 0, 0x23, data_ov120_020f46bc.b16, data_ov120_020f46bc.mode);
                switch (sel) {
                    case 6:
                        Sound_PlaySe(0x89);
                        data_ov120_020f4208.b24 = 1;
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f4208.b24 = 0;
                            break;
                        }
                        data_ov120_020f4208.b24 = 0;
                        if (FreeBattle_ShowQuitConfirm() != 0) {
                            return -1;
                        }
                        break;
                    case 32:
                    case 33:
                    case 34:
                        Sound_PlaySe(0x66);
                        data_ov120_020f46bc.b8 = sel;
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f46bc.b8 = 0x23;
                            break;
                        }
                        data_ov120_020f46bc.b8 = 0x23;
                        return sel - 0x20;
                    case 5:
                        Sound_PlaySe(0x89);
                        data_ov120_020f4208.b24 = 1;
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f4208.b24 = 0;
                            break;
                        }
                        data_ov120_020f4208.b24 = 0;
                        data_ov120_020f46bc.b19 = 0;
                        FreeBattle_FadeOut(-16, 3);
                        data_ov120_020f46bc.mode = 0x40;
                        FreeBattle_EnterScreenMode();
                        FreeBattle_FadeIn(-16, 3);
                        if (FreeBattle_WaitYesNo() != 0) {
                            ent = &data_0203673c->save->ents[data_ov120_020f41e8->k];
                            if (ent->b31) {
                                data_ov120_020f41e8->b31 = 1;
                            }
                            data_ov120_020f41e8->c31 = 1;
                            MIi_CpuCopy16(data_ov120_020f41e8, ent, 0x14);
                            n = data_ov120_020f41e8->k - 0x32;
                            data_0203673c->save->bits[n >> 5] |= 1 << (n & 0x1f);
                            FreeBattle_FadeOut(-16, 3);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            MIi_CpuCopy16(data_ov120_020f46bc.a40, G2S_GetBG1ScrPtr(), 0x800);
                            FreeBattle_DrawMessage(9, 8, 9, 0, 1, 0);
                            data_ov120_020f46bc.mode = 0x100;
                            FreeBattle_FadeIn(-16, 3);
                            for (i = 0; i < 4; i++) {
                                data_0203673c->ent->b8[i] = data_ov120_020f41e8->b8[i];
                            }
                            Sys_LoadOverlayByIndex(10);
                            FreeBattle_SaveGame(data_0203673c->save->q29 & 3);
                            Sys_UnloadOverlayByIndex(10);
                        }
                        FreeBattle_FadeOut(-16, 3);
                        data_ov120_020f46bc.mode = 0x80;
                        FreeBattle_EnterScreenMode();
                        FreeBattle_FadeIn(-16, 3);
                        break;
                    case 13:
                    case 14:
                        Sound_PlaySe(0x68);
                        timer                   = 0xffff;
                        i                       = data_ov120_020f46bc.b16 + 1;
                        data_ov120_020f46bc.b16 = i;
                        break;
                    case 7:
                    case 8:
                        if (data_ov120_020f46bc.mode == 4 && FreeBattle_IsRecordUsed(data_ov120_020f41f0.f16) == 0) {
                            break;
                        }
                        Sound_PlaySe(0x88);
                        data_ov120_020f41f0.lo8 = sel;
                        if (FreeBattle_ScrollByArrow(sel) == 0) {
                            timer = 0xffff;
                        }
                        break;
                    case 9:
                        if (data_ov120_020f46bc.mode == 4 && FreeBattle_IsRecordUsed(data_ov120_020f41f0.f16) == 0) {
                            break;
                        }
                        timer = 0xffff;
                        FreeBattle_DragScrollbar(&tp, &data_ov120_020f41f0);
                        break;
                    case 10:
                    case 11:
                        Sound_PlaySe(0x88);
                        data_ov120_020f5108.lo8 = sel;
                        if (FreeBattle_ScrollByArrow(sel) == 0) {
                            timer = 0xffff;
                        }
                        break;
                    case 12:
                        timer = 0xffff;
                        FreeBattle_DragScrollbar(&tp, &data_ov120_020f5108);
                        break;
                    case 19:
                        if (data_ov120_020f4208.f0 > 0) {
                            data_ov120_020f4208.f0--;
                        } else {
                            data_ov120_020f4208.f0 = data_ov120_020f4208.f8 - 1;
                        }
                        data_ov120_020f4208.lo = sel;
                        Sound_PlaySe(0x66);
                        data_ov120_020f46bc.prev = data_ov120_020f46bc.mode;
                        data_ov120_020f46bc.mode = 1;
                        FreeBattle_EnterScreenMode();
                        data_ov120_020f4208.b27 = 1;
                        break;
                    case 20:
                        if (data_ov120_020f4208.f0 < data_ov120_020f4208.f8 - 1) {
                            data_ov120_020f4208.f0++;
                        } else {
                            data_ov120_020f4208.f0 = 0;
                        }
                        data_ov120_020f4208.lo = sel;
                        Sound_PlaySe(0x66);
                        data_ov120_020f46bc.prev = data_ov120_020f46bc.mode;
                        data_ov120_020f46bc.mode = 1;
                        FreeBattle_EnterScreenMode();
                        data_ov120_020f4208.b27 = 1;
                        break;
                    case 21:
                        Sound_PlaySe(0x66);
                        data_ov120_020f4208.b16 = sel;
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f4208.b16 = 0x23;
                            break;
                        }
                        data_ov120_020f4208.b16 = sel;
                        return data_ov120_020f41e4[data_ov120_020f4208.f0].k;
                    case 0:
                        if (FreeBattle_IsRecordUsed(data_ov120_020f4208.f0) == 0) {
                            break;
                        }
                        if (data_ov120_020f46bc.mode == 2) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x81);
                        data_ov120_020f42b4.f0   = data_ov120_020f4208.f0;
                        data_ov120_020f46bc.mode = 2;
                        data_ov120_020f42b4.b0   = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 1:
                        if (FreeBattle_IsRecordUsed(data_ov120_020f4208.f0) == 0) {
                            break;
                        }
                        if (data_ov120_020f46bc.mode == 4) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x81);
                        data_ov120_020f41f0.f16  = data_ov120_020f4208.f0;
                        data_ov120_020f46bc.mode = 4;
                        data_ov120_020f41f0.b0   = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 2:
                        if (data_ov120_020f46bc.mode == 8) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x81);
                        data_ov120_020f42b4.f0   = 0;
                        data_ov120_020f46bc.mode = 8;
                        data_ov120_020f42b4.b0   = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 3:
                        if (data_ov120_020f46bc.mode == 0x10) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x81);
                        data_ov120_020f41f0.f16  = 0;
                        data_ov120_020f46bc.mode = 0x10;
                        data_ov120_020f41f0.b0   = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 4:
                        if (data_ov120_020f46bc.mode == 0x20) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x81);
                        data_ov120_020f5108.f16  = 0;
                        data_ov120_020f46bc.mode = 0x20;
                        data_ov120_020f5108.b0   = 0;
                        FreeBattle_EnterScreenMode();
                        break;
                    case 24:
                    case 25:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                        if (data_ov120_020f46bc.mode == 4 && FreeBattle_IsRecordUsed(data_ov120_020f41f0.f16) == 0) {
                            break;
                        }
                        Sound_PlaySe(0x87);
                        data_ov120_020f41f0.sel = (u16) sel;
                        FreeBattle_HighlightStatRow(data_ov120_020f41f0.f1 + sel - 0x18);
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f41f0.sel = 0x23;
                            FreeBattle_ResetRowPalettes();
                            break;
                        }
                        FreeBattle_ShowHelpPopup(data_ov120_020f41f0.f1 + sel - 0x18, 2);
                        data_ov120_020f41f0.sel = 0x23;
                        FreeBattle_ResetRowPalettes();
                        break;
                    case 15:
                    case 16:
                    case 17:
                    case 18:
                        if (data_ov120_020f46bc.mode == 2 && FreeBattle_IsRecordUsed(data_ov120_020f42b4.f0) == 0) {
                            break;
                        }
                        timer = 0xffff;
                        Sound_PlaySe(0x87);
                        data_ov120_020f42b4.sel = (u16) sel;
                        if (FreeBattle_WaitTouchRelease(sel) == 0) {
                            data_ov120_020f42b4.sel = 0x23;
                            break;
                        }
                        p = FreeBattle_GetRecord(data_ov120_020f42b4.f0);
                        if (p[sel - 7] != 0) {
                            FreeBattle_ShowHelpPopup(p[sel - 7], 1);
                        }
                        data_ov120_020f42b4.sel = 0x23;
                        break;
                }
                if (timer == 0xffff) {
                    repeat = 1;
                }
            } else {
                if (timer > 0) {
                    repeat = 1;
                    timer--;
                } else {
                    repeat = 0;
                }
            }
        } else {
            repeat                  = 0;
            data_ov120_020f41f0.lo8 = 0x23;
            data_ov120_020f5108.lo8 = 0x23;
            data_ov120_020f4208.lo  = 0x23;
            data_ov120_020f4208.b16 = 0x23;
            timer                   = 0x10;
        }
    }
}
