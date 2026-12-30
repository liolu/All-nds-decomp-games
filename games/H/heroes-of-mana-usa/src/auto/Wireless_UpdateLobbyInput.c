/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    u32 sel : 16;
    u32 b16 : 1;
    u32 b17 : 1;
    u32 b18 : 1;
    u32 rest : 13;
} Btn;

typedef struct {
    s16 v0;
    u16 pad2;
    Btn btn;
    s32 f8;
} S5cac;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 r4 : 4;
    u32 sel : 8;
    u32 r16 : 16;
    u8 pad4[9];
    u8 pos;
    u8 padE[6];
    u32 f14 : 8;
    u32 f14hi : 24;
    u8 pad18[0x584 - 0x18];
    u32 f584;
} S6608;

typedef struct {
    u32 lo : 16;
    u32 hi : 16;
    u8 pad[0x58];
} E667c;

typedef struct {
    u32 b0 : 1;
    u32 rest : 31;
    u8 pad[0x58];
} E6680;

typedef struct {
    u8 pad[0xa40];
    s32 a40;
    u8 pad2[4];
    u32 lo : 16;
    u32 m : 8;
    u32 f : 1;
    u32 f1 : 7;
} S6d60;

typedef struct {
    u32 r0 : 1;
    u32 b1 : 1;
    u32 r2 : 8;
    u32 n10 : 4;
    u32 n14 : 4;
    u32 n18 : 4;
    u32 r22 : 10;
} F5d60;

typedef struct {
    u8 pad[0x58];
    F5d60 f58;
    u8 pad2[0xb4 - 0x5c];
    F5d60 fb4;
} S5d60;

typedef struct {
    u8 pad[0x10];
    u32 lo : 28;
    u32 b28 : 1;
    u32 hi : 3;
} S1548;

extern s32 data_ov121_020f77c4;
extern s32 data_ov121_020f596c;
extern S5cac data_ov121_020f5c8c;
extern S6608 data_ov121_020f65e8;
extern Btn data_ov121_020f5bb4;
extern Btn data_ov121_020f5c44;
extern Btn data_ov121_020f5b6c;
extern Btn data_ov121_020f5bfc;
extern Btn data_ov121_020f5b68;
extern S6d60 data_ov121_020f6d40;
extern u8 data_ov121_020f65f4[];
extern E6680 data_ov121_020f6660[];
extern E667c data_ov121_020f665c[];
extern u8 data_ov003_020b532c[];
extern S5d60 data_ov121_020f5d40;
extern S1548 *data_ov000_02051548;
extern s32 data_ov121_020f5b60;

void Wireless_UpdateFrame(void);
void Wireless_RefreshSettingsIfDirty(void);
void Wireless_RefreshPeerListIfDirty(void);
s32 Wireless_CheckLinkLost(s32);
void TP_RequestSamplingAsync(void);
s32 TP_WaitCalibratedResult(TPData *);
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
    TPData tp;
    s32 idx;
    s32 r;
    s32 i;

    Wireless_UpdateFrame();
    Wireless_RefreshSettingsIfDirty();
    Wireless_RefreshPeerListIfDirty();
    if ((r = Wireless_CheckLinkLost(0)) != 0) {
        return r;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (data_ov121_020f77c4 == 0) {
                if (data_ov121_020f596c <= 0) {
                    data_ov121_020f77c4 = 0;
                } else {
                    data_ov121_020f596c--;
                    data_ov121_020f77c4 = 1;
                }
                data_ov121_020f5c8c.btn.sel = 0x31;
                data_ov121_020f65e8.f14     = 0x31;
                data_ov121_020f5c8c.btn.sel = 0x31;
                data_ov121_020f5bb4.sel     = 0x31;
                data_ov121_020f5c44.sel     = 0x31;
                data_ov121_020f5b6c.sel     = 0x31;
                data_ov121_020f5bfc.sel     = 0x31;
                idx = Wireless_HitTestButtons(tp.x, tp.y, 0, 0x31, data_ov121_020f6d40.f, data_ov121_020f6d40.a40);
                switch (idx) {
                    case 3:
                        Sound_PlaySe(0x89);
                        data_ov121_020f65e8.b2 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f65e8.b2 = 0;
                            break;
                        }
                        data_ov121_020f65e8.b2  = 0;
                        data_ov121_020f6d40.a40 = 0x4000;
                        if (Wireless_ShowQuitConfirm() != 0) {
                            return 3;
                        }
                        data_ov121_020f6d40.a40 = 1;
                        break;
                    case 4:
                        Sound_PlaySe(0x66);
                        data_ov121_020f65e8.b3 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f65e8.b3 = 0;
                            break;
                        }
                        data_ov121_020f65e8.b3 = 0;
                        return 1;
                    case 0:
                    case 1:
                        Sound_PlaySe(0x88);
                        data_ov121_020f65e8.f14 = idx;
                        if (Wireless_ScrollByArrow(idx, data_ov121_020f65f4) == 0) {
                            data_ov121_020f596c = 0xFFFF;
                        }
                        break;
                    case 2:
                        data_ov121_020f596c = 0xFFFF;
                        Wireless_DragScrollbar(&tp, data_ov121_020f65f4);
                        break;
                    case 5:
                    case 6:
                    case 7:
                        if (data_ov121_020f6660[data_ov121_020f65e8.pos + idx - 5].b0) {
                            Sound_PlaySe(0x66);
                            data_ov121_020f65e8.sel = data_ov121_020f65e8.pos + idx - 5;
                            if (Wireless_WaitTouchRelease(idx) == 0) {
                                data_ov121_020f65e8.sel = 0xFF;
                                break;
                            }
                            data_ov121_020f65e8.sel  = 0xFF;
                            data_ov121_020f65e8.f584 = data_ov121_020f665c[data_ov121_020f65e8.pos + idx - 5].hi;
                            return 2;
                        }
                        break;
                    case 13:
                        if (VsParaUpDown(2) != 0) {
                            changeParamVS(2);
                            data_ov121_020f5c8c.btn.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5c8c.v0  = data_ov003_020b532c[0];
                            data_ov121_020f6d40.lo  = data_ov121_020f6d40.a40;
                            data_ov121_020f6d40.a40 = 0x20;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 14:
                        if (VsParaUpDown(3) != 0) {
                            changeParamVS(3);
                            data_ov121_020f5c8c.btn.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5c8c.v0  = data_ov003_020b532c[0];
                            data_ov121_020f6d40.lo  = data_ov121_020f6d40.a40;
                            data_ov121_020f6d40.a40 = 0x20;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 15:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5c8c.btn.b16 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5c8c.btn.b16 = 0;
                            break;
                        }
                        data_ov121_020f5c8c.btn.b16 = 0;
                        data_ov121_020f65e8.b0      = 0;
                        return 4;
                    case 12:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5c8c.btn.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5c8c.btn.b17 = 0;
                        } else {
                            data_ov121_020f5c8c.btn.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x40;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 19:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5bb4.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5bb4.b17 = 0;
                        } else {
                            data_ov121_020f5bb4.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f5c8c.btn.b18 = 0;
                            data_ov121_020f6d40.a40     = 0x20;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 17:
                        if (VsParaUpDown(6) != 0) {
                            changeParamVS(6);
                            data_ov121_020f5bb4.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.n10 = data_ov003_020b532c[1];
                            data_ov121_020f6d40.a40     = 0x40;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 18:
                        if (VsParaUpDown(7) != 0) {
                            changeParamVS(7);
                            data_ov121_020f5bb4.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.n10 = data_ov003_020b532c[1];
                            data_ov121_020f6d40.a40     = 0x40;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 16:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5bb4.b18 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5bb4.b18 = 0;
                        } else {
                            data_ov121_020f5bb4.b18 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x80;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 23:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5c44.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5c44.b17 = 0;
                        } else {
                            data_ov121_020f5c44.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x40;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 21:
                        if (VsParaUpDown(0xA) != 0) {
                            changeParamVS(0xA);
                            data_ov121_020f5c44.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.n18 = data_ov003_020b532c[2];
                            data_ov121_020f6d40.a40     = 0x80;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 22:
                        if (VsParaUpDown(0xB) != 0) {
                            changeParamVS(0xB);
                            data_ov121_020f5c44.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.n18 = data_ov003_020b532c[2];
                            data_ov121_020f6d40.a40     = 0x80;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 20:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5c44.b18 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5c44.b18 = 0;
                        } else {
                            data_ov121_020f5c44.b18 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x100;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 27:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5b6c.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5b6c.b17 = 0;
                        } else {
                            data_ov121_020f5b6c.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x80;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 25:
                        if (VsParaUpDown(0x11) != 0) {
                            changeParamVS(0x11);
                            data_ov121_020f5b6c.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.b1 = data_ov003_020b532c[0xA];
                            data_ov121_020f6d40.a40    = 0x100;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 26:
                        if (VsParaUpDown(0x12) != 0) {
                            changeParamVS(0x12);
                            data_ov121_020f5b6c.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.f58.b1 = data_ov003_020b532c[0xA];
                            data_ov121_020f6d40.a40    = 0x100;
                            Wireless_EnterScreenMode();
                            data_ov121_020f5c8c.f8 = 1;
                        }
                        break;
                    case 24:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5b6c.b18 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5b6c.b18 = 0;
                        } else {
                            data_ov121_020f5b6c.b18 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x200;
                            for (i = 0; i < 9; i++) {
                                Wireless_InitFloatingSprite(i);
                            }
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 31:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5bfc.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5bfc.b17 = 0;
                            break;
                        }
                        data_ov121_020f5bfc.b17 = 0;
                        if (data_ov000_02051548->b28 == 0) {
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x100;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                            break;
                        }
                        data_ov121_020f65e8.b0 = 0;
                        return 4;
                    case 29:
                        data_ov121_020f596c = 8;
                        data_ov121_020f77c4 = 1;
                        if (data_ov000_02051548->b28 == 0) {
                            if (VsParaUpDown(0x15) != 0) {
                                changeParamVS(0x15);
                                data_ov121_020f5bfc.sel = idx;
                                Sound_PlaySe(0x66);
                                data_ov121_020f5d40.f58.n14 = data_ov003_020b532c[8];
                                data_ov121_020f6d40.a40     = 0x200;
                            }
                        } else if (VsParaUpDown(0x20) != 0) {
                            changeParamVS(0x20);
                            data_ov121_020f5bfc.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.fb4.n14 = data_ov003_020b532c[0x28];
                            data_ov121_020f6d40.a40     = 0x200;
                        }
                        break;
                    case 30:
                        data_ov121_020f596c = 8;
                        data_ov121_020f77c4 = 1;
                        if (data_ov000_02051548->b28 == 0) {
                            if (VsParaUpDown(0x16) != 0) {
                                changeParamVS(0x16);
                                data_ov121_020f5bfc.sel = idx;
                                Sound_PlaySe(0x66);
                                data_ov121_020f5d40.f58.n14 = data_ov003_020b532c[8];
                                Wireless_InitFloatingSprite(data_ov121_020f5d40.f58.n14);
                                data_ov121_020f6d40.a40 = 0x200;
                            }
                        } else if (VsParaUpDown(0x21) != 0) {
                            changeParamVS(0x21);
                            data_ov121_020f5bfc.sel = idx;
                            Sound_PlaySe(0x66);
                            data_ov121_020f5d40.fb4.n14 = data_ov003_020b532c[0x28];
                            Wireless_InitFloatingSprite(data_ov121_020f5d40.fb4.n14);
                            data_ov121_020f6d40.a40 = 0x200;
                        }
                        break;
                    case 28:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5bfc.b18 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5bfc.b18 = 0;
                        } else {
                            data_ov121_020f5bfc.b18 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f65e8.b0  = 0;
                            data_ov121_020f6d40.a40 = 0x1000;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 32:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5b68.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5b68.b17 = 0;
                        } else {
                            data_ov121_020f5b68.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x200;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 33:
                        Sound_PlaySe(0x89);
                        data_ov121_020f5b68.b17 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5b68.b17 = 0;
                        } else {
                            data_ov121_020f5b68.b17 = 0;
                            Wireless_FadeOut(-0x10, 1, 1);
                            data_ov121_020f6d40.a40 = 0x200;
                            Wireless_EnterScreenMode();
                            Wireless_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 34:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5b68.b18 = 1;
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            data_ov121_020f5b68.b18 = 0;
                            break;
                        }
                        data_ov121_020f5b68.b18 = 0;
                        return 5;
                    case 39:
                    case 40:
                    case 41:
                        Sound_PlaySe(0x66);
                        data_ov121_020f5b60 = idx;
                        if (Wireless_WaitTouchReleaseOrAbort(idx) == 0) {
                            data_ov121_020f5b60 = 0x31;
                            break;
                        }
                        data_ov121_020f5b60 = 0x31;
                        switch (idx) {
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
                        data_ov121_020f5b60 = idx;
                        if (Wireless_WaitTouchReleaseOrAbort(idx) == 0) {
                            data_ov121_020f5b60 = 0x31;
                            break;
                        }
                        data_ov121_020f5b60 = 0x31;
                        switch (idx) {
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
                        if (Wireless_WaitTouchRelease(idx) == 0) {
                            Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            break;
                        }
                        Wireless_CopyBg1MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        return 5;
                }
                if (data_ov121_020f596c == 0xFFFF) {
                    data_ov121_020f77c4 = 1;
                }
            } else {
                if (data_ov121_020f596c <= 0) {
                    data_ov121_020f77c4 = 0;
                } else {
                    data_ov121_020f596c--;
                    data_ov121_020f77c4 = 1;
                }
            }
        }
    } else {
        data_ov121_020f596c         = 0x20;
        data_ov121_020f77c4         = 0;
        data_ov121_020f5c8c.btn.sel = 0x31;
        data_ov121_020f5bb4.sel     = 0x31;
        data_ov121_020f5c44.sel     = 0x31;
        data_ov121_020f5b6c.sel     = 0x31;
        data_ov121_020f5bfc.sel     = 0x31;
        data_ov121_020f65e8.f14     = 0x31;
    }
    return 0;
}
