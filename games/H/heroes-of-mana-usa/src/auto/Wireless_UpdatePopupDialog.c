/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 pad0;
    volatile s32 f4;
} AS;

typedef struct {
    u32 lo : 24;
    u32 b24 : 1;
    u32 pad : 3;
    u32 mode : 2;
    u32 hi : 2;
} Flags;

typedef struct {
    u8 pad0[0xA40];
    s32 f_a40;
    u8 pad1[4];
    Flags fl;
} CS;

extern s32 data_ov121_020f77d8[];
extern s32 data_ov121_020f5970;
extern CS data_ov121_020f6d40;

extern void Wireless_UpdateFrame(void);
extern void Wireless_RefreshSettingsIfDirty(void);
extern s32 Wireless_CheckLinkLost(s32 v);
extern void TP_RequestSamplingAsync(void);
extern s32 TP_WaitCalibratedResult(u16 *buf);
extern s32 Wireless_HitTestButtons(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
extern void Sound_PlaySe(s32 v);
extern void Wireless_CopyBg2MapRect(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
extern s32 Wireless_WaitTouchRelease(s32 v);

s32 Wireless_UpdatePopupDialog(void) {
    u16 buf[4];
    s32 r;
    s32 res;
    s32 cnt;

    Wireless_UpdateFrame();
    Wireless_RefreshSettingsIfDirty();
    res = Wireless_CheckLinkLost(1);
    if (res != 0) {
        return res;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(buf) != 0);
    if (buf[2] == 1) {
        if (buf[3] == 0) {
            if ((*(AS *) data_ov121_020f77d8).f4 == 0) {
                cnt = data_ov121_020f5970;
                if (cnt > 0) {
                    data_ov121_020f5970              = cnt - 1;
                    (*(AS *) data_ov121_020f77d8).f4 = 1;
                } else {
                    (*(AS *) data_ov121_020f77d8).f4 = 0;
                }
                r = Wireless_HitTestButtons(buf[0], buf[1], 0, 0x31, data_ov121_020f6d40.fl.b24, data_ov121_020f6d40.f_a40);
                switch (r) {
                    case 8:
                    case 11:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0x14, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            Wireless_CopyBg2MapRect(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0x14, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 4;
                        }
                        break;
                    case 9:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0, 0x1B, 0xA, 3, 5, 0x13, 0);
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 5, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 5, 0x13, 0);
                            return 6;
                        }
                        break;
                    case 10:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0xA, 0x1B, 0xA, 3, 0x11, 0x13, 0);
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            Wireless_CopyBg2MapRect(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0xA, 0x18, 0xA, 3, 0x11, 0x13, 0);
                            return 7;
                        }
                        break;
                    case 0x24:
                        Sound_PlaySe(0x66);
                        data_ov121_020f6d40.fl.mode = 1;
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            data_ov121_020f6d40.fl.mode = 0;
                        } else {
                            return 6;
                        }
                        break;
                    case 0x25:
                        Sound_PlaySe(0x66);
                        data_ov121_020f6d40.fl.mode = 2;
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            data_ov121_020f6d40.fl.mode = 0;
                        } else {
                            return 7;
                        }
                        break;
                    case 0x26:
                        Sound_PlaySe(0x66);
                        Wireless_CopyBg2MapRect(0, 0x1B, 0xA, 3, 0xB, 0x13, 0);
                        if (Wireless_WaitTouchRelease(r) == 0) {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                        } else {
                            Wireless_CopyBg2MapRect(0, 0x18, 0xA, 3, 0xB, 0x13, 0);
                            return 5;
                        }
                        break;
                }
            } else {
                cnt = data_ov121_020f5970;
                if (cnt > 0) {
                    data_ov121_020f5970              = cnt - 1;
                    (*(AS *) data_ov121_020f77d8).f4 = 1;
                } else {
                    (*(AS *) data_ov121_020f77d8).f4 = 0;
                }
            }
        }
    } else {
        data_ov121_020f5970              = 0x10;
        (*(AS *) data_ov121_020f77d8).f4 = 0;
    }
    return 0;
}
