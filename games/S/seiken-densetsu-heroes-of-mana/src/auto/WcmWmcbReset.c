/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x2140];
    u8 area[0x2170 - 0x2140];
    u16 flags2170;
    u8 pad2172[0x2260 - 0x2172];
    s32 state;
    s32 w2264;
    u8 pad2268[3];
    u8 b226b;
    u8 pad226c[0x2282 - 0x226c];
    u16 h2282;
    u8 pad2284[0x22f8 - 0x2284];
    u16 h22f8;
} Wm;

typedef struct {
    u16 pad0;
    u16 code;
} Msg;

extern Wm *data_ov123_020da660;
extern void WcmWmcbConnect(void);
extern void WcmWmcbCommon(void);

extern void WcmSetPhase(s32 a);
extern void WcmNotify(s32 a, void *b, s32 c, s32 d);
extern s32 WM_StartConnectEx(void *cb, void *buf, s32 b, s32 c, s32 d);
extern s32 WM_PowerOff(void *cb);

void WcmWmcbReset(Msg *m) {
    u16 saved;
    s32 r;
    s32 w;
    s32 a;
    s32 b;

    if (m->code == 0) {
        data_ov123_020da660->b226b = 0;
        data_ov123_020da660->h2282 = 0;
        switch (data_ov123_020da660->state) {
            case 5:
            case 6:
                WcmSetPhase(3);
                WcmNotify(1, 0, 0, 0x8f5);
                return;
            case 7:
                WcmSetPhase(3);
                WcmNotify(0, 0, 0, 0x8fb);
                return;
            case 8:
                saved                      = data_ov123_020da660->h22f8;
                data_ov123_020da660->h22f8 = 0;
                if (saved == 0x12 && (data_ov123_020da660->flags2170 & 0x24) != 0x24) {
                    data_ov123_020da660->flags2170 |= 0x24;
                    w = data_ov123_020da660->w2264;
                    a = 0;
                    if ((w & 0xc0000) == 0xc0000) {
                        a = 1;
                    }
                    a = (u16) a;
                    b = (w & 0x30000) != 0x30000;
                    r = WM_StartConnectEx(WcmWmcbConnect, data_ov123_020da660->area, 0, b, a);
                    if (r == 2) {
                        return;
                    }
                    if (r != 3 && r == 8) {
                        WcmSetPhase(0xc);
                        WcmNotify(1, data_ov123_020da660->area, saved, 0x91c);
                        return;
                    }
                    WcmSetPhase(0xb);
                    WcmNotify(7, data_ov123_020da660->area, saved, 0x925);
                    return;
                }
                WcmSetPhase(3);
                WcmNotify(1, data_ov123_020da660->area, saved, 0x92d);
                return;
            case 9:
            case 12:
                WcmSetPhase(3);
                WcmNotify(0, data_ov123_020da660->area, 1, 0x935);
                return;
            case 10:
                WcmSetPhase(3);
                WcmNotify(0, data_ov123_020da660->area, 0, 0x93c);
                return;
            case 13:
                r = WM_PowerOff(WcmWmcbCommon);
                if (r == 2) {
                    return;
                }
                if (r != 3 && r == 8) {
                    WcmSetPhase(0xc);
                    WcmNotify(1, 0, 0, 0x94a);
                    return;
                }
                WcmSetPhase(0xb);
                WcmNotify(7, 0, 0, 0x953);
                return;
            default:
                WcmSetPhase(0xb);
                WcmNotify(7, 0, data_ov123_020da660->state, 0x959);
                return;
        }
    } else {
        WcmSetPhase(0xb);
        WcmNotify(7, 0, 0, 0x960);
    }
}
