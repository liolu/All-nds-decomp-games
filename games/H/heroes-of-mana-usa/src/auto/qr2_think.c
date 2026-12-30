#include "m2c.h"

s32 qr2_check_send_heartbeat(void *);
s32 qr2_check_queries(void *);
extern void *sCurrentQr2Record;

void qr2_think(void *qrec) {
    void *rec;

    rec = qrec;
    if (rec == NULL) {
        rec = sCurrentQr2Record;
    }
    if (M2C_FIELD(rec, s32 *, 0xBC) != 0) {
        qr2_check_send_heartbeat(rec);
    }
    qr2_check_queries(rec);
}
