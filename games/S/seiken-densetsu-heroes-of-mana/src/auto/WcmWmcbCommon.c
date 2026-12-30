/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u16 apiid;
    u16 errcode;
} WmCb;

typedef struct {
    u8 pad0[0x2140];
    u8 bss[0xC0];
    u8 wepKey[0x50];
    u8 wepMode;
    u8 wepKeyId;
    u8 pad2252[0x12];
    u32 flags;
    u8 pad2268[0x18];
    s16 state;
} WifiCtx;

extern WifiCtx *data_ov123_020da660;

void WcmWmcbCommon(void *arg);
void WcmWmcbConnect(void *arg);
s32 WM_PowerOn(void (*cb)(void *));
s32 WM_Disable(void (*cb)(void *));
s32 WM_SetBeaconIndication(void (*cb)(void *), s32 flag);
s32 WM_SetWEPKeyEx(void (*cb)(void *), u16 mode, u16 keyId, const u8 *key);
s32 WM_StartConnectEx(void (*cb)(void *), const void *bss, const u8 *ssl, s32 powerSave, u16 authMode);
s32 WM_Finish(void);
void WcmSetPhase(s32 st);
void WcmNotify(s32 a, void *bss, s32 c, s32 line);

void WcmWmcbCommon(void *arg) {
    WmCb *cb   = (WmCb *) arg;
    s32 result = 0x14;

    switch (cb->errcode) {
        case 0:
            switch (cb->apiid) {
                case 3:
                    result = WM_PowerOn(WcmWmcbCommon);
                    break;
                case 4:
                    switch (WM_Finish()) {
                        case 0:
                            WcmSetPhase(1);
                            WcmNotify(0, NULL, 0, 0x663);
                            return;
                        case 4:
                        default:
                            WcmSetPhase(0xB);
                            WcmNotify(7, NULL, 0, 0x66C);
                            return;
                    }
                case 5:
                    WcmSetPhase(3);
                    WcmNotify(0, NULL, 0, 0x673);
                    return;
                case 6:
                    result = WM_Disable(WcmWmcbCommon);
                    break;
                case 0x1D:
                    result = WM_SetBeaconIndication(WcmWmcbCommon, 0);
                    break;
                case 0x19:
                    result = WM_SetWEPKeyEx(WcmWmcbCommon, data_ov123_020da660->wepMode, data_ov123_020da660->wepKeyId,
                                            data_ov123_020da660->wepKey);
                    break;
                case 0x27: {
                    u16 auth = (u16) ((data_ov123_020da660->flags & 0xC0000) == 0xC0000);
                    result   = WM_StartConnectEx(WcmWmcbConnect, data_ov123_020da660->bss, NULL,
                                               (data_ov123_020da660->flags & 0x30000) == 0x30000 ? 0 : 1, auth);
                } break;
            }
            switch (result) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xC);
                    WcmNotify(1, data_ov123_020da660->state == 5 ? data_ov123_020da660->bss : NULL, 0, 0x6AF);
                    return;
                case 3:
                default:
                    WcmSetPhase(0xB);
                    WcmNotify(7, data_ov123_020da660->state == 5 ? data_ov123_020da660->bss : NULL, 0, 0x6B8);
                    return;
            }
        case 1:
            WcmSetPhase(0xC);
            WcmNotify(1, data_ov123_020da660->state == 5 ? data_ov123_020da660->bss : NULL, 0, 0x6DE);
            return;
        case 2:
        case 3:
        case 4:
        default:
            WcmSetPhase(0xB);
            WcmNotify(7, data_ov123_020da660->state == 5 ? data_ov123_020da660->bss : NULL, 0, 0x6E8);
            return;
    }
}
