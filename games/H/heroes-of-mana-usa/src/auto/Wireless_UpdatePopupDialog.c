/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u32 unk_0;
    volatile s32 held;
} PopupTouchState;

extern s32 sWirelessPopupDialog[];
extern s32 sWirelessPopupTimer;
extern St_ov121_020f6d60 sWirelessWork;

extern void Wireless_UpdateFrame(void);
extern void Wireless_RefreshSettingsIfDirty(void);
extern s32 Wireless_CheckLinkLost(s32 v);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(u16 *sample);
extern s32 Wireless_HitTestButtons(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void Sound_PlaySe(s32 v);
extern void Wireless_CopyBg2MapRect(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern s32 Wireless_WaitTouchRelease(s32 v);

s32 Wireless_UpdatePopupDialog(void) {
    u16 sample[4];
    s32 buttonId;
    s32 linkError;
    s32 holdFrames;

    Wireless_UpdateFrame();
    Wireless_RefreshSettingsIfDirty();
    linkError = Wireless_CheckLinkLost(1);
    if (linkError != 0) {
        return linkError;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(sample) != 0);
    if (sample[2] == 1) {
        if (sample[3] == 0) {
            if ((*(PopupTouchState *) sWirelessPopupDialog).held == 0) {
                holdFrames = sWirelessPopupTimer;
                if (holdFrames > 0) {
                    sWirelessPopupTimer                              = holdFrames - 1;
                    (*(PopupTouchState *) sWirelessPopupDialog).held = 1;
                } else {
                    (*(PopupTouchState *) sWirelessPopupDialog).held = 0;
                }
                buttonId = Wireless_HitTestButtons(sample[0], sample[1], 0, 0x31, sWirelessWork.popupOpen, sWirelessWork.mode);
                switch (buttonId) {
                    case 8:
                    case 11:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0x14, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            Wireless_CopyBg2MapRect(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 4;
                        }
                        break;
                    case 9:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0, 0x1B, 0xA, 3, 5, 0x13, 0);
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 5, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 5, 0x13, 0);
                            return 6;
                        }
                        break;
                    case 10:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0xA, 0x1B, 0xA, 3, 0x11, 0x13, 0);
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            Wireless_CopyBg2MapRect(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                            return 7;
                        }
                        break;
                    case 0x24:
                        Sound_PlaySe(0x66);
                        sWirelessWork.confirmChoice = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessWork.confirmChoice = 0;
                        } else {
                            return 6;
                        }
                        break;
                    case 0x25:
                        Sound_PlaySe(0x66);
                        sWirelessWork.confirmChoice = 2;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessWork.confirmChoice = 0;
                        } else {
                            return 7;
                        }
                        break;
                    case 0x26:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 5;
                        }
                        break;
                }
            } else {
                holdFrames = sWirelessPopupTimer;
                if (holdFrames > 0) {
                    sWirelessPopupTimer                              = holdFrames - 1;
                    (*(PopupTouchState *) sWirelessPopupDialog).held = 1;
                } else {
                    (*(PopupTouchState *) sWirelessPopupDialog).held = 0;
                }
            }
        }
    } else {
        sWirelessPopupTimer                              = 0x10;
        (*(PopupTouchState *) sWirelessPopupDialog).held = 0;
    }
    return 0;
}
