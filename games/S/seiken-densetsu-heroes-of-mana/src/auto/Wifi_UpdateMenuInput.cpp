/* compiler: 2.0/sp1p5 */
/* thunkobj: rename inputLock = sWifiRandom */
#include "m2c.h"

extern "C" {

void TP_RequestSamplingAsync(void);
void Sound_PlaySe(s32);
void Wifi_ClearSelectionListA(void);
void Wifi_ClearSelectionListB(void);
u32 Wifi_HitTestButtons(s32, s32, s32, s32, s32, s32);
void Wifi_FadeIn(s32, s32, s32);
void Wifi_FadeOut(s32, s32, s32);
void Wifi_UpdateFrame(void);
s32 Wifi_WaitTouchRelease(s32);
void Wifi_EnterScreenMode(void);

typedef struct {
    s16 unk_0;
    u8 unk_2[0x2];
    u32 pushed : 16;
    u32 unk_4_hi : 16;
    u8 unk_8[0x4];
    s32 unk_C;
} T_data_ov122_0205ea24;
typedef struct {
    u8 unk_0[0x424];
    u32 pushed : 8;
    u32 unk_424_hi : 24;
} T_data_ov122_0205ebb0;
typedef struct {
    u8 unk_0[0x794];
    u32 pushed : 8;
    u32 unk_794_hi : 24;
} T_data_ov122_0205efe0;
typedef struct {
    u8 unk_0[0xDD4];
    s32 unk_DD4;
    u32 unk_DD8 : 24;
    u32 pushedTab : 8;
    u32 pushedButton : 8;
    u32 page : 8;
    u32 pageCount : 8;
    u32 unk_DDF_0 : 1;
    u32 unk_DDF_1 : 1;
    u32 unk_DDF_2 : 3;
    u32 unk_DDF_5 : 1;
    u32 unk_DDF_6 : 1;
    u32 unk_DDF_7 : 1;
    u32 unk_DE0_0 : 4;
    u32 unk_DE0_4 : 1;
    u32 unk_DE0_5 : 27;
    s32 unk_DE4;
    s32 unk_DE8;
    u8 unk_DEC[0x40];
    s32 unk_E2C;
    s32 unk_E30;
    s32 unk_E34;
} T_data_ov122_02061504;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A_0 : 1;
    u16 kind : 4;
    u16 unk_8A_5 : 11;
} T_data_ov122_02060620;
typedef struct {
    u8 unk_0[0x88];
    s16 unk_88;
    u16 unk_8A_0 : 1;
    u16 kind : 4;
    u16 unk_8A_5 : 11;
} T_data_ov122_0205fe80;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
s32 TP_WaitCalibratedResult(TPData *);
void Wifi_DragScrollbar(TPData *, void *);
s32 Wifi_ScrollByArrow(s32, void *);
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
    u32 w1;
} Slot8;
typedef struct {
    Slot8 slots[0xE0];
    u8 unk_700[0x8D];
    u8 scroll;
    u8 unk_78E[6];
    u32 pushed : 8;
    u32 unk_794_hi : 24;
} Panel;
extern T_data_ov122_0205ea24 sWifiPreview;
extern T_data_ov122_0205ebb0 sWifiRewardList;
extern M2C_UNK sWifiRewardScrollbar;
extern T_data_ov122_0205efe0 sWifiRankingList;
extern M2C_UNK sWifiRankingScrollbar;
extern Panel sWifiList4;
extern T_data_ov122_0205fe80 sWifiList4Tail;
extern M2C_UNK sWifiList4Scrollbar;
extern Panel sWifiList3;
extern T_data_ov122_02060620 sWifiList3Tail;
extern M2C_UNK sWifiList3Scrollbar;
extern T_data_ov122_02061504 sWifiWork;

s32 Wifi_UpdateMenuInput(void) {
    /* own .bss / .data of this function: input lock and repeat delay */
    static s32 inputLock;
    static s32 data_ov122_0205dca8 = 0x10;
    TPData tp;
    s32 slot;
    s32 result;
    u32 hit;
    u32 enabled;

    result = 0;
    Wifi_UpdateFrame();
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (inputLock == 0) {
                if (data_ov122_0205dca8 <= 0) {
                    inputLock = 0;
                } else {
                    data_ov122_0205dca8 -= 1;
                    inputLock = 1;
                }
                sWifiPreview.pushed     = 0x34;
                sWifiRewardList.pushed  = 0x34;
                sWifiList3.pushed       = 0x34;
                sWifiList4.pushed       = 0x34;
                sWifiRankingList.pushed = 0x34;
                hit                     = Wifi_HitTestButtons(tp.x, tp.y, 0, 0x34, sWifiWork.unk_DDF_0, sWifiWork.unk_DD4);
                switch (hit) {
                    default:
                        break;
                    case 0x2F:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            result              = 6;
                            sWifiWork.pushedTab = 0x34;
                        }
                        break;
                    case 0x30:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            result              = 7;
                            sWifiWork.pushedTab = 0x34;
                        }
                        break;
                    case 0x31:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            result              = 5;
                            sWifiWork.pushedTab = 0x34;
                        }
                        break;
                    case 0x0:
                    case 0x2:
                    case 0x3:
                    case 0x6:
                    case 0x33:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            result              = 1;
                            sWifiWork.pushedTab = 0x34;
                        }
                        break;
                    case 0x32:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            sWifiWork.pushedTab = 0x34;
                            Wifi_FadeOut(-0x10, 1, 1);
                            sWifiWork.unk_DD4 = 0x400;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 0x1:
                    case 0x7:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedTab = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedTab = 0x34;
                        } else {
                            result              = 2;
                            sWifiWork.pushedTab = 0x34;
                        }
                        break;
                    case 0x4:
                    case 0x5:
                        Sound_PlaySe(0x66);
                        sWifiWork.unk_DDF_5 = 1;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.unk_DDF_5 = 0;
                        } else {
                            result              = 3;
                            sWifiWork.unk_DDF_5 = 0;
                        }
                        break;
                    case 0x8:
                    case 0x9:
                    case 0xA:
                    case 0xB:
                        Sound_PlaySe(0x66);
                        sWifiWork.unk_DDF_6 = 1;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.unk_DDF_6 = 0;
                        } else {
                            result              = 4;
                            sWifiWork.unk_DDF_6 = 0;
                        }
                        break;
                    case 0xC:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedButton = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedButton = 0x34;
                        } else {
                            sWifiWork.pushedButton = 0x34;
                            sWifiWork.page         = 0;
                            Wifi_FadeOut(-0x10, 1, 1);
                            sWifiWork.unk_DD4 = 0x1000;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 0xD:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedButton = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedButton = 0x34;
                        } else {
                            sWifiWork.pushedButton = 0x34;
                            if (sWifiPreview.unk_C == 0) {
                                sWifiWork.unk_E30 = 0;
                                sWifiWork.unk_E34 = 0x78;
                                Wifi_FadeOut(-0x10, 1, 1);
                                sWifiWork.unk_DD4 = 0x20000000;
                                Wifi_EnterScreenMode();
                                Wifi_FadeIn(-0x10, 1, 1);
                            } else {
                                Wifi_FadeOut(-0x10, 3, 1);
                                sWifiWork.unk_DD4 = 0x2000;
                                Wifi_EnterScreenMode();
                                Wifi_FadeIn(-0x10, 3, 1);
                            }
                        }
                        break;
                    case 0xE:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedButton = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedButton = 0x34;
                        } else {
                            sWifiWork.pushedButton = 0x34;
                            Wifi_FadeOut(-0x10, 3, 1);
                            sWifiWork.unk_DD4 = 0x8000;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 3, 1);
                        }
                        break;
                    case 0xF:
                        Sound_PlaySe(0x66);
                        sWifiWork.pushedButton = hit;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.pushedButton = 0x34;
                        } else {
                            sWifiWork.pushedButton = 0x34;
                            Wifi_FadeOut(-0x10, 1, 1);
                            sWifiWork.unk_DD4 = 0x4000;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 1, 1);
                            sWifiWork.unk_DDF_1 = 1;
                        }
                        break;
                    case 0x10:
                        Sound_PlaySe(0x66);
                        sWifiWork.unk_DDF_7 = 1;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.unk_DDF_7 = 0;
                        } else {
                            sWifiWork.unk_DDF_7 = 0;
                            Wifi_FadeOut(-0x10, 1, 1);
                            sWifiWork.unk_DD4 = 0x02000000;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 0x11:
                    case 0x1A:
                        Sound_PlaySe(0x66);
                        sWifiWork.unk_DE8 = 1;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.unk_DE8 = 0;
                        } else {
                            sWifiWork.unk_DE8 = 0;
                            Wifi_FadeOut(-0x10, 1, 1);
                            sWifiWork.unk_DD4 = 0x400;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 0x16:
                    case 0x1B:
                        Sound_PlaySe(0x66);
                        sWifiWork.unk_DE8 = 1;
                        if (Wifi_WaitTouchRelease(hit) == 0) {
                            sWifiWork.unk_DE8 = 0;
                        } else {
                            sWifiWork.unk_DE8 = 0;
                            Wifi_FadeOut(-0x10, 3, 1);
                            sWifiWork.unk_DD4 = 0x800;
                            Wifi_EnterScreenMode();
                            sWifiWork.unk_DD4 = 0x400;
                            Wifi_EnterScreenMode();
                            Wifi_FadeIn(-0x10, 3, 1);
                        }
                        break;
                    case 0x12:
                        if (sWifiWork.page != 0) {
                            Sound_PlaySe(0x66);
                            sWifiWork.unk_DE0_4 = 1;
                            if (Wifi_WaitTouchRelease(hit) == 0) {
                                sWifiWork.unk_DE0_4 = 0;
                            } else {
                                sWifiWork.unk_DE0_4 = 0;
                                Wifi_FadeOut(-0x10, 1, 1);
                                sWifiWork.page--;
                                sWifiWork.unk_DD4 = 0x1000;
                                Wifi_EnterScreenMode();
                                Wifi_FadeIn(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x13:
                        if (sWifiWork.page < sWifiWork.pageCount - 1) {
                            Sound_PlaySe(0x66);
                            sWifiWork.unk_DE4 = 1;
                            if (Wifi_WaitTouchRelease(hit) == 0) {
                                sWifiWork.unk_DE4 = 0;
                            } else {
                                sWifiWork.unk_DE4 = 0;
                                Wifi_FadeOut(-0x10, 1, 1);
                                sWifiWork.page++;
                                sWifiWork.unk_DD4 = 0x1000;
                                Wifi_EnterScreenMode();
                                Wifi_FadeIn(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x14:
                        Sound_PlaySe(0x66);
                        sWifiPreview.pushed = hit;
                        if (sWifiPreview.unk_0 == 0) {
                            sWifiPreview.unk_0 = sWifiPreview.unk_C - 1;
                        } else {
                            sWifiPreview.unk_0 -= 1;
                        }
                        sWifiWork.unk_DD4 = 0x2000;
                        Wifi_EnterScreenMode();
                        break;
                    case 0x15:
                        Sound_PlaySe(0x66);
                        sWifiPreview.pushed = hit;
                        if (sWifiPreview.unk_0 >= sWifiPreview.unk_C - 1) {
                            sWifiPreview.unk_0 = 0;
                        } else {
                            sWifiPreview.unk_0 += 1;
                        }
                        sWifiWork.unk_DD4 = 0x2000;
                        Wifi_EnterScreenMode();
                        break;
                    case 0x17:
                    case 0x18:
                        Sound_PlaySe(0x88);
                        sWifiRewardList.pushed = hit;
                        if (Wifi_ScrollByArrow(hit, &sWifiRewardScrollbar) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x19:
                        data_ov122_0205dca8 = 0xFFFF;
                        Wifi_DragScrollbar(&tp, &sWifiRewardScrollbar);
                        break;
                    case 0x1C:
                        data_ov122_0205dca8 = 0xFFFF;
                        Sound_PlaySe(0x81);
                        sWifiWork.unk_DD4 = 0x8000;
                        Wifi_EnterScreenMode();
                        break;
                    case 0x1D:
                        data_ov122_0205dca8 = 0xFFFF;
                        Sound_PlaySe(0x81);
                        sWifiWork.unk_DD4 = 0x10000;
                        Wifi_EnterScreenMode();
                        break;
                    case 0x1E:
                        data_ov122_0205dca8 = 0xFFFF;
                        Sound_PlaySe(0x81);
                        sWifiWork.unk_DD4 = 0x40000;
                        Wifi_EnterScreenMode();
                        break;
                    case 0x1F:
                    case 0x20:
                        Sound_PlaySe(0x88);
                        sWifiList3.pushed = hit;
                        if (Wifi_ScrollByArrow(hit, &sWifiList3Scrollbar) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x21:
                        data_ov122_0205dca8 = 0xFFFF;
                        Wifi_DragScrollbar(&tp, &sWifiList3Scrollbar);
                        break;
                    case 0x22:
                    case 0x23:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = sWifiList3.slots[sWifiList3.scroll + hit - 0x22].b0;
                        if (enabled != 0) {
                            Wifi_ClearSelectionListA();
                            slot                      = sWifiList3.scroll + hit - 0x22;
                            sWifiList3.slots[slot].b1 = 1;
                            sWifiList3Tail.unk_88     = (s16) sWifiList3.scroll + hit - 0x22;
                            Sound_PlaySe(0x66);
                            sWifiList3Tail.kind = 0;
                            sWifiWork.unk_DD4   = 0x20000;
                            Wifi_EnterScreenMode();
                        }
                        break;
                    case 0x24:
                    case 0x25:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = sWifiList3.slots[sWifiList3.scroll + hit - 0x24].b0;
                        if (enabled != 0) {
                            Wifi_ClearSelectionListA();
                            slot                      = sWifiList3.scroll + hit - 0x24;
                            sWifiList3.slots[slot].b2 = 1;
                            sWifiList3Tail.unk_88     = (s16) sWifiList3.scroll + hit - 0x24;
                            Sound_PlaySe(0x66);
                            sWifiList3Tail.kind = 1;
                            sWifiWork.unk_DD4   = 0x20000;
                            Wifi_EnterScreenMode();
                        }
                        break;
                    case 0x26:
                    case 0x27:
                        Sound_PlaySe(0x88);
                        sWifiList4.pushed = hit;
                        if (Wifi_ScrollByArrow(hit, &sWifiList4Scrollbar) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x28:
                        data_ov122_0205dca8 = 0xFFFF;
                        Wifi_DragScrollbar(&tp, &sWifiList4Scrollbar);
                        break;
                    case 0x29:
                    case 0x2A:
                    case 0x2B:
                        data_ov122_0205dca8 = 0xFFFF;
                        enabled             = sWifiList4.slots[sWifiList4.scroll + hit - 0x29].b0;
                        if (enabled != 0) {
                            Wifi_ClearSelectionListB();
                            slot                      = sWifiList4.scroll + hit - 0x29;
                            sWifiList4.slots[slot].b1 = 1;
                            sWifiList4Tail.unk_88     = (s16) sWifiList4.scroll + hit - 0x29;
                            Sound_PlaySe(0x66);
                            sWifiList4Tail.kind = 2;
                            sWifiWork.unk_DD4   = 0x80000;
                            Wifi_EnterScreenMode();
                        }
                        break;
                    case 0x2C:
                    case 0x2D:
                        Sound_PlaySe(0x88);
                        sWifiRankingList.pushed = hit;
                        if (Wifi_ScrollByArrow(hit, &sWifiRankingScrollbar) == 0) {
                            data_ov122_0205dca8 = 0xFFFF;
                        }
                        break;
                    case 0x2E:
                        data_ov122_0205dca8 = 0xFFFF;
                        Wifi_DragScrollbar(&tp, &sWifiRankingScrollbar);
                        break;
                }
                if (data_ov122_0205dca8 == 0xFFFF) {
                    inputLock = 1;
                }
            } else if (data_ov122_0205dca8 <= 0) {
                inputLock = 0;
            } else {
                data_ov122_0205dca8 -= 1;
                inputLock = 1;
            }
        }
    } else {
        data_ov122_0205dca8     = 0x20;
        inputLock               = 0;
        sWifiPreview.pushed     = 0x34;
        sWifiRewardList.pushed  = 0x34;
        sWifiList3.pushed       = 0x34;
        sWifiList4.pushed       = 0x34;
        sWifiRankingList.pushed = 0x34;
    }
    sWifiWork.unk_E2C = result;
    return result;
}
}
