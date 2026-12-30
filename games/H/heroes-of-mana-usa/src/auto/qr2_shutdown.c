/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *sCurrentQr2Record;
extern u8 sStaticQr2Record[];
s32 send_heartbeat(u8 *, s32);
s32 closesocket(s32, s32);
s32 SocketShutDown(s32);
s32 DWCi_GsFree(u8 *);

void qr2_shutdown(u8 *qrec) {
    u8 *rec;

    rec = qrec;
    if (qrec == NULL) {
        rec = sCurrentQr2Record;
    }
    if (*(s32 *) (rec + 0xBC) != 0) {
        send_heartbeat(rec, 2);
    }
    if (*(s32 *) rec != -1) {
        if (*(s32 *) (rec + 0xC4) != 0) {
            closesocket(*(s32 *) rec, *(s32 *) (rec + 0xC4));
        }
    }
    *(s32 *) rec          = -1;
    *(s32 *) (rec + 0xAC) = 0;
    if (*(s32 *) (rec + 0xC4) != 0) {
        SocketShutDown(*(s32 *) (rec + 0xC4));
    }
    if ((u8 *) rec == sStaticQr2Record) {
        return;
    }
    DWCi_GsFree(rec);
}
