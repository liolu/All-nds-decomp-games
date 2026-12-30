#include "m2c.h"

extern void *sCurrentQr2Record;

void qr2_register_publicaddress_callback(void *qrec, s32 callback) {
    void *rec;

    rec = qrec;
    if (rec == NULL) {
        rec = sCurrentQr2Record;
    }
    M2C_FIELD(rec, s32 *, 0xA8) = callback;
}
