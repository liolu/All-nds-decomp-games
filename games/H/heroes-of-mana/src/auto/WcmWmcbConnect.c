/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct M {
    u8 pad0[2];
    u16 type;
    u8 pad1[4];
    u16 sub;
    u16 val;
    u8 pad2[2];
    u16 q;
} M;
extern u8 *data_ov123_020df180;
extern u8 WcmWmcbStartDCF;
void WcmSetPhase(s32);
void WcmWmReset(void);
s32 WM_StartDCF(void *, void *, u32);
void WcmNotify(s32, void *, s32, s32);

void WcmWmcbConnect(M *m) {
    s32 r;
    u16 w;
    switch (m->type) {
        case 0:
            switch (m->sub) {
                case 6:
                    break;
                case 8:
                case 9:
                    switch (*(s32 *) (data_ov123_020df180 + 0x2260)) {
                        case 11:
                            break;
                        case 10:
                            *(u16 *) (data_ov123_020df180 + 0x2282) = 0;
                        case 8:
                            WcmSetPhase(0xC);
                            return;
                        case 9:
                            *(u16 *) (data_ov123_020df180 + 0x2282) = 0;
                            *(u16 *) (data_ov123_020df180 + 0x2280) = 6;
                        case 12:
                            WcmWmReset();
                            return;
                    }
                    break;
                case 7:
                    if (*(s32 *) (data_ov123_020df180 + 0x2260) == 0xC) {
                        WcmSetPhase(8);
                        WcmWmReset();
                        return;
                    }
                    w = m->val;
                    if (w >= 1 && w <= 0x7D7) {
                        *(u16 *) (data_ov123_020df180 + 0x2282) = w;
                        r = WM_StartDCF(&WcmWmcbStartDCF, data_ov123_020df180 + 0x1500, 0x620);
                        if (r == 2) {
                            return;
                        }
                        if (r != 3 && r == 8) {
                            WcmSetPhase(0xC);
                            WcmNotify(1, data_ov123_020df180 + 0x2140, 0, 0x7ED);
                            return;
                        }
                        WcmSetPhase(0xB);
                        WcmNotify(7, data_ov123_020df180 + 0x2140, 0, 0x7F6);
                        return;
                    }
                    WcmWmReset();
                    return;
                case 0x1A:
                    return;
                default:
                    WcmSetPhase(0xB);
                    WcmNotify(7, data_ov123_020df180 + 0x2140, m->sub, 0x804);
                    return;
            }
            break;
        case 1:
            *(u16 *) (data_ov123_020df180 + 0x22F8) = m->q;
        case 6:
        case 11:
        case 12:
            WcmSetPhase(8);
            WcmWmReset();
            return;
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        default:
            WcmSetPhase(0xB);
            WcmNotify(7, data_ov123_020df180 + 0x2140, 0, 0x81B);
            break;
    }
}
