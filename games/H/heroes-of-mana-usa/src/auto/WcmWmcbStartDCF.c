/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ov123Pkt {
    u16 f0;
    u16 kind;
    u16 code;
    u16 f6;
    u8 *buf;
} Ov123Pkt;

extern u8 *data_ov123_020df160;
void WcmSetPhase(s32);
void WcmWmReset(void);
void WcmNotify(s32, u8 *, s32, s32);
void WCMi_ShelterRssi(s32);
void DC_InvalidateRange(void *, u32);
void WCMi_CpsifRecvCallback(u8 *);

void WcmWmcbStartDCF(Ov123Pkt *p) {
    switch (p->kind) {
        case 0:
            switch (p->code) {
                case 0xe:
                    if (*(s32 *) (data_ov123_020df160 + 0x2260) == 0xc) {
                        WcmSetPhase(8);
                        WcmWmReset();
                        return;
                    }
                    WcmSetPhase(9);
                    WcmNotify(0, data_ov123_020df160 + 0x2140, 0, 0x872);
                    return;
                case 0xf:
                    WCMi_ShelterRssi((*(u16 *) (p->buf + 0xe) >> 8) & 0xff);
                    DC_InvalidateRange(p->buf, 0x620);
                    WCMi_CpsifRecvCallback(p->buf);
                    return;
                default:
                    WcmSetPhase(0xb);
                    WcmNotify(7, data_ov123_020df160 + 0x2140, p->code, 0x881);
                    return;
            }
        case 4:
        default:
            WcmSetPhase(0xb);
            WcmNotify(7, data_ov123_020df160 + 0x2140, 0, 0x88c);
            return;
    }
}
