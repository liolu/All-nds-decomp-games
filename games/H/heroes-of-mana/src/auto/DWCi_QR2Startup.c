/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Ctx {
    u8 pad0[4];
    s32 *p4;
    u8 pad8[8];
    s32 f10;
    u8 pad14[6];
    s16 f1a;
    s32 f1c;
    u8 pad20[0x200 - 0x20];
    s32 f200;
    u8 pad204[0x2F4 - 0x204];
    s32 f2f4;
    s32 f2f8;
} Ctx;

Ctx *DWCi_GetMatchWork(void);
s32 gt2GetSocketSOCKET(s32);
s32 gt2GetLocalPort(s32);
s32 qr2_init_socketA(void *, s32, s32, s32, s32, s32, s32, void *, void *, void *, void *, void *, void *, s32);
void DWCi_HandleQR2Error(s32);
void qr2_register_publicaddress_callback(s32, void *);
void qr2_register_natneg_callback(s32, void *);
void qr2_register_clientmessage_callback(s32, void *);
void qr2_send_statechanged(s32);
void DWCi_QR2ClientMsgCallback(void);
void DWCi_QR2NatNegCallback(void);
void DWCi_QR2PublicAddrCallback(void);
void DWCi_QR2AddErrorCallback(void);
void DWCi_QR2CountCallback(void);
void DWCi_QR2KeyListCallback(void);
void DWCi_QR2TeamKeyCallback(void);
void DWCi_QR2PlayerKeyCallback(void);
void DWCi_QR2ServerKeyCallback(void);

s32 DWCi_QR2Startup(s32 profileId) {
    s32 ret;
    s32 i;

    if (DWCi_GetMatchWork()->f10 != 0) {
        return 0;
    }
    DWCi_GetMatchWork()->f200 = profileId;
    for (i = 0; i < 5; i++) {
        ret = qr2_init_socketA(&DWCi_GetMatchWork()->f10, gt2GetSocketSOCKET(*DWCi_GetMatchWork()->p4),
                               gt2GetLocalPort(*DWCi_GetMatchWork()->p4), DWCi_GetMatchWork()->f2f4, DWCi_GetMatchWork()->f2f8,
                               1, 1, DWCi_QR2ServerKeyCallback, DWCi_QR2PlayerKeyCallback, DWCi_QR2TeamKeyCallback,
                               DWCi_QR2KeyListCallback, DWCi_QR2CountCallback, DWCi_QR2AddErrorCallback, 0);
        if (ret == 0) {
            break;
        }
        if (ret != 3 || i == 4) {
            DWCi_HandleQR2Error(ret);
            return ret;
        }
    }
    DWCi_GetMatchWork()->f1c = 0;
    DWCi_GetMatchWork()->f1a = 0;
    qr2_register_publicaddress_callback(DWCi_GetMatchWork()->f10, DWCi_QR2PublicAddrCallback);
    qr2_register_natneg_callback(DWCi_GetMatchWork()->f10, DWCi_QR2NatNegCallback);
    qr2_register_clientmessage_callback(DWCi_GetMatchWork()->f10, DWCi_QR2ClientMsgCallback);
    qr2_send_statechanged(DWCi_GetMatchWork()->f10);
    return ret;
}
