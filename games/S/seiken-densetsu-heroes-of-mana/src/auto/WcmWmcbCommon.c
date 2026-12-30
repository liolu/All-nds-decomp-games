/* compiler: 1.2/sp2p3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    u16 apiid;
    u16 errcode;
} WmCb;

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
                    result = WM_SetWEPKeyEx(WcmWmcbCommon, wcmWork2->wepMode, wcmWork2->wepKeyId, wcmWork2->wepKey);
                    break;
                case 0x27: {
                    u16 auth = (u16) ((wcmWork2->option & 0xC0000) == 0xC0000);
                    result   = WM_StartConnectEx(WcmWmcbConnect, wcmWork2->wepDesc, NULL,
                                               (wcmWork2->option & 0x30000) == 0x30000 ? 0 : 1, auth);
                } break;
            }
            switch (result) {
                case 2:
                    return;
                case 8:
                    WcmSetPhase(0xC);
                    WcmNotify(1, wcmWork2->state_2280 == 5 ? wcmWork2->wepDesc : NULL, 0, 0x6AF);
                    return;
                case 3:
                default:
                    WcmSetPhase(0xB);
                    WcmNotify(7, wcmWork2->state_2280 == 5 ? wcmWork2->wepDesc : NULL, 0, 0x6B8);
                    return;
            }
        case 1:
            WcmSetPhase(0xC);
            WcmNotify(1, wcmWork2->state_2280 == 5 ? wcmWork2->wepDesc : NULL, 0, 0x6DE);
            return;
        case 2:
        case 3:
        case 4:
        default:
            WcmSetPhase(0xB);
            WcmNotify(7, wcmWork2->state_2280 == 5 ? wcmWork2->wepDesc : NULL, 0, 0x6E8);
            return;
    }
}
