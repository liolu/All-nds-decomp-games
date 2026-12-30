/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x9A5];
    u8 base;
    u8 pad2[2];
    u32 sel : 8;
    u32 b1 : 8;
    u32 f16 : 1;
    u32 f17 : 2;
    u32 f19 : 1;
    u32 rest : 12;
} G116;

typedef struct {
    u8 pad[0xB2];
    u16 lo : 8;
    u16 hi : 8;
} H116;

extern G116 data_ov116_020e7188;
extern H116 data_ov116_020e7a88;
extern u8 data_ov116_020e7174[];

s32 TP_GetUserInfo(void *);
void TP_SetCalibrateParam(void *);
void Result_UpdateFrame(void);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(u16 *);
u32 Result_HitTestButtons(u16, u16, s32, s32, u32, u32);
void Sound_PlaySe(s32);
s32 Result_WaitButtonRelease(u32);
void Result_SwitchPage(void);
s32 Result_ScrollOneLine(u32);
void Result_DragScrollbar(u16 *);
void Result_ShowDetailPopup(s32, s32);
void Result_HighlightStatRow(s32);
void Result_ResetRowPalettes(void);

s32 Result_TouchLoop(void) {
    u8 buf[8];
    u16 tp[4];
    u32 r;
    s32 ret;
    s32 cnt;
    s32 flag;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    flag = 0;
    cnt  = 0x10;
    for (;;) {
        Result_UpdateFrame();
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(tp) != 0);
        if (tp[2] == 1) {
            if (tp[3] != 0) {
                continue;
            }
            if (flag == 0) {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
                data_ov116_020e7188.b1 = 0x10;
                r = Result_HitTestButtons(tp[0], tp[1], 0, 0x10, data_ov116_020e7188.f16, data_ov116_020e7188.sel);
                switch (r) {
                    case 2:
                        data_ov116_020e7188.f19 = 1;
                        Sound_PlaySe(0x89);
                        ret = Result_WaitButtonRelease(r);
                        if (ret != 0) {
                            return ret;
                        }
                        data_ov116_020e7188.f19 = 0;
                        break;
                    case 0:
                        if (data_ov116_020e7188.sel == 1) {
                            break;
                        }
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x81);
                        data_ov116_020e7188.sel = 1;
                        Result_SwitchPage();
                        break;
                    case 1:
                        if (data_ov116_020e7188.sel == 2) {
                            break;
                        }
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x81);
                        data_ov116_020e7188.sel = 2;
                        Result_SwitchPage();
                        break;
                    case 3:
                    case 4:
                        Sound_PlaySe(0x88);
                        data_ov116_020e7188.b1 = r;
                        if (Result_ScrollOneLine(r) == 0) {
                            cnt = 0xFFFF;
                        }
                        break;
                    case 5:
                        cnt = 0xFFFF;
                        Result_DragScrollbar(tp);
                        break;
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                        cnt = 0xFFFF;
                        Sound_PlaySe(0x87);
                        data_ov116_020e7a88.lo = (u16) r;
                        if (Result_WaitButtonRelease(r) == 0) {
                            cnt                    = 0;
                            flag                   = 0;
                            data_ov116_020e7a88.lo = 0x10;
                            break;
                        }
                        if (data_ov116_020e7174[r + 2] != 0) {
                            Result_ShowDetailPopup(data_ov116_020e7174[r + 2], 1);
                        }
                        data_ov116_020e7a88.lo = 0x10;
                        break;
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                        Sound_PlaySe(0x87);
                        data_ov116_020e7a88.hi = (u16) r;
                        Result_HighlightStatRow(data_ov116_020e7188.base + r - 10);
                        if (Result_WaitButtonRelease(r) == 0) {
                            data_ov116_020e7a88.hi = 0x10;
                            Result_ResetRowPalettes();
                            break;
                        }
                        Result_ShowDetailPopup(data_ov116_020e7188.base + r - 10, 2);
                        data_ov116_020e7a88.hi = 0x10;
                        Result_ResetRowPalettes();
                        break;
                }
                if (cnt == 0xFFFF) {
                    flag = 1;
                }
            } else {
                if (cnt > 0) {
                    flag = 1;
                    cnt--;
                } else {
                    flag = 0;
                }
            }
        } else {
            data_ov116_020e7188.b1 = 0x10;
            cnt                    = 0x10;
            flag                   = 0;
        }
    }
}
