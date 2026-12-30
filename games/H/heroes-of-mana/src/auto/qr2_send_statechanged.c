#include "m2c.h"

s32 current_time();
s32 send_heartbeat(void *, s32);
extern void *sCurrentQr2Record;

void qr2_send_statechanged(void *qrec) {
    void *rec;

    rec = qrec;
    if (rec == NULL) {
        rec = sCurrentQr2Record;
    }
    if (M2C_FIELD(rec, s32 *, 0xBC) == 0) {
        return;
    }
    if ((u32) (current_time() - M2C_FIELD(rec, s32 *, 0xAC)) < 0x2710U) {
        M2C_FIELD(rec, s32 *, 0xB4) = 1;
        return;
    }
    send_heartbeat(rec, 1);
    M2C_FIELD(rec, s32 *, 0xB4) = 0;
}
