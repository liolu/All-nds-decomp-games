/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"
#include "ov121_state.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TouchSample;

typedef struct {
    u32 sel : 16;
    u32 button0Pressed : 1;
    u32 button1Pressed : 1;
    u32 button2Pressed : 1;
    u32 unk_19 : 13;
} ButtonState;

typedef struct {
    s16 unk_0;
    u16 pad_2;
    ButtonState buttons;
    s32 dirty;
} SettingsHeader;

typedef struct {
    u32 unk_0 : 16;
    u32 bssDesc : 16;
    u8 pad_4[0x58];
} PeerBssEntry;

extern s32 sWirelessRepeatTimer;
extern SettingsHeader sWirelessSettings;
extern WirelessPeerList sWirelessPeerList;
extern ButtonState sWirelessSetupPage2;
extern ButtonState sWirelessSetupPage4;
extern ButtonState sWirelessSetupPage1;
extern ButtonState sWirelessSetupPage3;
extern ButtonState sWirelessSetupPage0Flags;
extern St_ov121_020f6d60 sWirelessWork;
extern u8 sWirelessPeerScrollbar[];
extern PeerBssEntry sWirelessPeerBssTable[];
extern u8 gVsSettings[];
extern WirelessPlayers sWirelessPlayers;

void Wireless_UpdateFrame(void);
void Wireless_RefreshSettingsIfDirty(void);
void Wireless_RefreshPeerListIfDirty(void);
s32 Wireless_CheckLinkLost(s32);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TouchSample *);
s32 Wireless_HitTestButtons(s32, s32, s32, s32, s32, s32);
void Sound_PlaySe(int);
s32 Wireless_WaitTouchRelease(s32);
s32 Wireless_ShowQuitConfirm(void);
s32 Wireless_ScrollByArrow(s32, void *);
void Wireless_DragScrollbar(void *, void *);
s32 VsParaUpDown(s32);
void changeParamVS(s32);
void Wireless_EnterScreenMode(void);
void Wireless_FadeOut(s32, s32, s32);
void Wireless_FadeIn(s32, s32, s32);
void Wireless_InitFloatingSprite(s32);
s32 Wireless_WaitTouchReleaseOrAbort(s32);
void Wireless_CopyBg1MapRect(s32, s32, s32, s32, s32, s32, s32);

s32 Wireless_UpdateLobbyInput(void) {
    TouchSample sample;
    s32 buttonId;
    s32 linkResult;
    s32 i;

    Wireless_UpdateFrame();
    Wireless_RefreshSettingsIfDirty();
    Wireless_RefreshPeerListIfDirty();
    if ((linkResult = Wireless_CheckLinkLost(0)) != 0) {
        return linkResult;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&sample) != 0);
    if (sample.touch == 1) {
        if (sample.validity == 0) {
            if ((*(s32 *) &sWirelessRandom) == 0) {
                if (sWirelessRepeatTimer <= 0) {
                    (*(s32 *) &sWirelessRandom) = 0;
                } else {
                    sWirelessRepeatTimer--;
                    (*(s32 *) &sWirelessRandom) = 1;
                }
                sWirelessSettings.buttons.sel   = 0x31;
                sWirelessPeerList.pressedButton = 0x31;
                sWirelessSettings.buttons.sel   = 0x31;
                sWirelessSetupPage2.sel         = 0x31;
                sWirelessSetupPage4.sel         = 0x31;
                sWirelessSetupPage1.sel         = 0x31;
                sWirelessSetupPage3.sel         = 0x31;
                buttonId = Wireless_HitTestButtons(sample.x, sample.y, 0, 0x31, sWirelessWork.popupOpen, sWirelessWork.mode);
                switch (buttonId) {
                    case 3:
                        Sound_PlaySe(0x89);
                        sWirelessPeerList.button3Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessPeerList.button3Pressed = 0;
                            break;
                        }
                        sWirelessPeerList.button3Pressed = 0;
                        sWirelessWork.mode               = 0x4000;
                        if (Wireless_ShowQuitConfirm() != 0) {
                            return 3;
                        }
                        sWirelessWork.mode = 1;
                        break;
                    case 4:
                        Sound_PlaySe(0x66);
                        sWirelessPeerList.button4Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessPeerList.button4Pressed = 0;
                            break;
                        }
                        sWirelessPeerList.button4Pressed = 0;
                        return 1;
                    case 0:
                    case 1:
                        Sound_PlaySe(0x88);
                        sWirelessPeerList.pressedButton = buttonId;
                        if (Wireless_ScrollByArrow(buttonId, sWirelessPeerScrollbar) == 0) {
                            sWirelessRepeatTimer = 0xFFFF;
                        }
                        break;
                    case 2:
                        sWirelessRepeatTimer = 0xFFFF;
                        Wireless_DragScrollbar(&sample, sWirelessPeerScrollbar);
                        break;
                    case 5:
                    case 6:
                    case 7:
                        if (sWirelessPeers[sWirelessPeerList.pos + buttonId - 5].used) {
                            Sound_PlaySe(0x66);
                            sWirelessPeerList.sel = sWirelessPeerList.pos + buttonId - 5;
                            if (Wireless_WaitTouchRelease(buttonId) == 0) {
                                sWirelessPeerList.sel = 0xFF;
                                break;
                            }
                            sWirelessPeerList.sel = 0xFF;
                            sWirelessPeerList.selectedBssDesc =
                                sWirelessPeerBssTable[sWirelessPeerList.pos + buttonId - 5].bssDesc;
                            return 2;
                        }
                        break;
                    case 13:
                        if (VsParaUpDown(2) != 0) {
                            changeParamVS(2);
                            sWirelessSettings.buttons.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessSettings.unk_0    = gVsSettings[0];
                            sWirelessWork.previousMode = sWirelessWork.mode;
                            sWirelessWork.mode         = 0x20;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 14:
                        if (VsParaUpDown(3) != 0) {
                            changeParamVS(3);
                            sWirelessSettings.buttons.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessSettings.unk_0    = gVsSettings[0];
                            sWirelessWork.previousMode = sWirelessWork.mode;
                            sWirelessWork.mode         = 0x20;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 15:
                        Sound_PlaySe(0x89);
                        sWirelessSettings.buttons.button0Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSettings.buttons.button0Pressed = 0;
                            break;
                        }
                        sWirelessSettings.buttons.button0Pressed = 0;
                        sWirelessPeerList.unk_0_0                = 0;
                        return 4;
                    case 12:
                        Sound_PlaySe(0x66);
                        sWirelessSettings.buttons.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSettings.buttons.button1Pressed = 0;
                        } else {
                            sWirelessSettings.buttons.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x40;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 19:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage2.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage2.button1Pressed = 0;
                        } else {
                            sWirelessSetupPage2.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessSettings.buttons.button2Pressed = 0;
                            sWirelessWork.mode                       = 0x20;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 17:
                        if (VsParaUpDown(6) != 0) {
                            changeParamVS(6);
                            sWirelessSetupPage2.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_10 = gVsSettings[1];
                            sWirelessWork.mode         = 0x40;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 18:
                        if (VsParaUpDown(7) != 0) {
                            changeParamVS(7);
                            sWirelessSetupPage2.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_10 = gVsSettings[1];
                            sWirelessWork.mode         = 0x40;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 16:
                        Sound_PlaySe(0x66);
                        sWirelessSetupPage2.button2Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage2.button2Pressed = 0;
                        } else {
                            sWirelessSetupPage2.button2Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x80;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 23:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage4.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage4.button1Pressed = 0;
                        } else {
                            sWirelessSetupPage4.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x40;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 21:
                        if (VsParaUpDown(0xA) != 0) {
                            changeParamVS(0xA);
                            sWirelessSetupPage4.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_18 = gVsSettings[2];
                            sWirelessWork.mode         = 0x80;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 22:
                        if (VsParaUpDown(0xB) != 0) {
                            changeParamVS(0xB);
                            sWirelessSetupPage4.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_18 = gVsSettings[2];
                            sWirelessWork.mode         = 0x80;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 20:
                        Sound_PlaySe(0x66);
                        sWirelessSetupPage4.button2Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage4.button2Pressed = 0;
                        } else {
                            sWirelessSetupPage4.button2Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x100;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 27:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage1.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage1.button1Pressed = 0;
                        } else {
                            sWirelessSetupPage1.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x80;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 25:
                        if (VsParaUpDown(0x11) != 0) {
                            changeParamVS(0x11);
                            sWirelessSetupPage1.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_1 = gVsSettings[0xA];
                            sWirelessWork.mode        = 0x100;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 26:
                        if (VsParaUpDown(0x12) != 0) {
                            changeParamVS(0x12);
                            sWirelessSetupPage1.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_58_1 = gVsSettings[0xA];
                            sWirelessWork.mode        = 0x100;
                            Wireless_EnterScreenMode();
                            sWirelessSettings.dirty = 1;
                        }
                        break;
                    case 24:
                        Sound_PlaySe(0x66);
                        sWirelessSetupPage1.button2Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage1.button2Pressed = 0;
                        } else {
                            sWirelessSetupPage1.button2Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x200;
                            for (i = 0; i < 9; i++) {
                                Wireless_InitFloatingSprite(i);
                            }
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 31:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage3.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage3.button1Pressed = 0;
                            break;
                        }
                        sWirelessSetupPage3.button1Pressed = 0;
                        if (gBattle->isChild == 0) {
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x100;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                            break;
                        }
                        sWirelessPeerList.unk_0_0 = 0;
                        return 4;
                    case 29:
                        sWirelessRepeatTimer        = 8;
                        (*(s32 *) &sWirelessRandom) = 1;
                        if (gBattle->isChild == 0) {
                            if (VsParaUpDown(0x15) != 0) {
                                changeParamVS(0x15);
                                sWirelessSetupPage3.sel = buttonId;
                                Sound_PlaySe(0x66);
                                sWirelessPlayers.unk_58_14 = gVsSettings[8];
                                sWirelessWork.mode         = 0x200;
                            }
                        } else if (VsParaUpDown(0x20) != 0) {
                            changeParamVS(0x20);
                            sWirelessSetupPage3.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_B4_14 = gVsSettings[0x28];
                            sWirelessWork.mode         = 0x200;
                        }
                        break;
                    case 30:
                        sWirelessRepeatTimer        = 8;
                        (*(s32 *) &sWirelessRandom) = 1;
                        if (gBattle->isChild == 0) {
                            if (VsParaUpDown(0x16) != 0) {
                                changeParamVS(0x16);
                                sWirelessSetupPage3.sel = buttonId;
                                Sound_PlaySe(0x66);
                                sWirelessPlayers.unk_58_14 = gVsSettings[8];
                                Wireless_InitFloatingSprite(sWirelessPlayers.unk_58_14);
                                sWirelessWork.mode = 0x200;
                            }
                        } else if (VsParaUpDown(0x21) != 0) {
                            changeParamVS(0x21);
                            sWirelessSetupPage3.sel = buttonId;
                            Sound_PlaySe(0x66);
                            sWirelessPlayers.unk_B4_14 = gVsSettings[0x28];
                            Wireless_InitFloatingSprite(sWirelessPlayers.unk_B4_14);
                            sWirelessWork.mode = 0x200;
                        }
                        break;
                    case 28:
                        Sound_PlaySe(0x66);
                        sWirelessSetupPage3.button2Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage3.button2Pressed = 0;
                        } else {
                            sWirelessSetupPage3.button2Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessPeerList.unk_0_0 = 0;
                            sWirelessWork.mode        = 0x1000;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 32:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage0Flags.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage0Flags.button1Pressed = 0;
                        } else {
                            sWirelessSetupPage0Flags.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x200;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 33:
                        Sound_PlaySe(0x89);
                        sWirelessSetupPage0Flags.button1Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage0Flags.button1Pressed = 0;
                        } else {
                            sWirelessSetupPage0Flags.button1Pressed = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            sWirelessWork.mode = 0x200;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 34:
                        Sound_PlaySe(0x66);
                        sWirelessSetupPage0Flags.button2Pressed = 1;
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            sWirelessSetupPage0Flags.button2Pressed = 0;
                            break;
                        }
                        sWirelessSetupPage0Flags.button2Pressed = 0;
                        return 5;
                    case 39:
                    case 40:
                    case 41:
                        Sound_PlaySe(0x66);
                        (*(s32 *) &sWirelessState) = buttonId;
                        if (Wireless_WaitTouchReleaseOrAbort(buttonId) == 0) {
                            (*(s32 *) &sWirelessState) = 0x31;
                            break;
                        }
                        (*(s32 *) &sWirelessState) = 0x31;
                        switch (buttonId) {
                            case 39:
                                return 9;
                            case 40:
                                return 0xB;
                            case 41:
                                return 0xC;
                        }
                        break;
                    case 42:
                    case 43:
                    case 44:
                    case 45:
                        Sound_PlaySe(0x66);
                        (*(s32 *) &sWirelessState) = buttonId;
                        if (Wireless_WaitTouchReleaseOrAbort(buttonId) == 0) {
                            (*(s32 *) &sWirelessState) = 0x31;
                            break;
                        }
                        (*(s32 *) &sWirelessState) = 0x31;
                        switch (buttonId) {
                            case 42:
                                return 9;
                            case 43:
                                return 0xA;
                            case 44:
                                return 0xB;
                            case 45:
                                return 0xC;
                        }
                        break;
                    case 46:
                    case 47:
                    case 48:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg1MapRect(0, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (Wireless_WaitTouchRelease(buttonId) == 0) {
                            Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            break;
                        }
                        Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        return 5;
                }
                if (sWirelessRepeatTimer == 0xFFFF) {
                    (*(s32 *) &sWirelessRandom) = 1;
                }
            } else {
                if (sWirelessRepeatTimer <= 0) {
                    (*(s32 *) &sWirelessRandom) = 0;
                } else {
                    sWirelessRepeatTimer--;
                    (*(s32 *) &sWirelessRandom) = 1;
                }
            }
        }
    } else {
        sWirelessRepeatTimer            = 0x20;
        (*(s32 *) &sWirelessRandom)     = 0;
        sWirelessSettings.buttons.sel   = 0x31;
        sWirelessSetupPage2.sel         = 0x31;
        sWirelessSetupPage4.sel         = 0x31;
        sWirelessSetupPage1.sel         = 0x31;
        sWirelessSetupPage3.sel         = 0x31;
        sWirelessPeerList.pressedButton = 0x31;
    }
    return 0;
}
