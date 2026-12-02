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

extern WifiCtx *data_ov123_020df180;

void func_ov123_020671dc(void *arg);
void func_ov123_02066bb8(void *arg);
s32 WM_PowerOn(void (*cb)(void *));
s32 WM_Disable(void (*cb)(void *));
s32 WM_SetBeaconIndication(void (*cb)(void *), s32 flag);
s32 WM_SetWEPKeyEx(void (*cb)(void *), u16 mode, u16 keyId, const u8 *key);
s32 WM_StartConnectEx(void (*cb)(void *), const void *bss, const u8 *ssl, s32 powerSave, u16 authMode);
s32 func_02018490(void);
void func_ov123_020676ac(s32 st);
void func_ov123_020677b0(s32 a, void *bss, s32 c, s32 line);

void func_ov123_020671dc(void *arg) {
    WmCb *cb   = (WmCb *) arg;
    s32 result = 0x14;

    switch (cb->errcode) {
        case 0:
            switch (cb->apiid) {
                case 3:
                    result = WM_PowerOn(func_ov123_020671dc);
                    break;
                case 4:
                    switch (func_02018490()) {
                        case 0:
                            func_ov123_020676ac(1);
                            func_ov123_020677b0(0, NULL, 0, 0x663);
                            return;
                        case 4:
                        default:
                            func_ov123_020676ac(0xB);
                            func_ov123_020677b0(7, NULL, 0, 0x66C);
                            return;
                    }
                case 5:
                    func_ov123_020676ac(3);
                    func_ov123_020677b0(0, NULL, 0, 0x673);
                    return;
                case 6:
                    result = WM_Disable(func_ov123_020671dc);
                    break;
                case 0x1D:
                    result = WM_SetBeaconIndication(func_ov123_020671dc, 0);
                    break;
                case 0x19:
                    result = WM_SetWEPKeyEx(func_ov123_020671dc, data_ov123_020df180->wepMode, data_ov123_020df180->wepKeyId,
                                            data_ov123_020df180->wepKey);
                    break;
                case 0x27: {
                    u16 auth = (u16) ((data_ov123_020df180->flags & 0xC0000) == 0xC0000);
                    result   = WM_StartConnectEx(func_ov123_02066bb8, data_ov123_020df180->bss, NULL,
                                               (data_ov123_020df180->flags & 0x30000) == 0x30000 ? 0 : 1, auth);
                } break;
            }
            switch (result) {
                case 2:
                    return;
                case 8:
                    func_ov123_020676ac(0xC);
                    func_ov123_020677b0(1, data_ov123_020df180->state == 5 ? data_ov123_020df180->bss : NULL, 0, 0x6AF);
                    return;
                case 3:
                default:
                    func_ov123_020676ac(0xB);
                    func_ov123_020677b0(7, data_ov123_020df180->state == 5 ? data_ov123_020df180->bss : NULL, 0, 0x6B8);
                    return;
            }
        case 1:
            func_ov123_020676ac(0xC);
            func_ov123_020677b0(1, data_ov123_020df180->state == 5 ? data_ov123_020df180->bss : NULL, 0, 0x6DE);
            return;
        case 2:
        case 3:
        case 4:
        default:
            func_ov123_020676ac(0xB);
            func_ov123_020677b0(7, data_ov123_020df180->state == 5 ? data_ov123_020df180->bss : NULL, 0, 0x6E8);
            return;
    }
}
