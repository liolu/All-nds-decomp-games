/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time();
s32 send_heartbeat(void *, s32);
s32 send_keepalive(void *);
extern M2C_UNK data_ov123_020db7ac;

void qr2_check_send_heartbeat(void *qrec) {
    s32 tries;
    u32 lastHeartbeat;
    u32 now;

    now = current_time();
    if (M2C_FIELD(qrec, s32 *, 0) == -1) {
        return;
    }
    tries = M2C_FIELD(qrec, s32 *, 0xB8);
    if ((tries > 0) && ((u32) (now - M2C_FIELD(qrec, u32 *, 0xAC)) > 0x2710U)) {
        if (tries >= 4) {
            M2C_FIELD(qrec, s32 *, 0xB8) = 0;
            M2C_FIELD(qrec, s32(**)(s32, s32 *, s32), 0x9C)(5, &data_ov123_020db7ac, M2C_FIELD(qrec, s32 *, 0x10C));
            return;
        }
        send_heartbeat(qrec, 3);
        M2C_FIELD(qrec, s32 *, 0xB8) += 1;
        goto block_14;
    }
    if ((M2C_FIELD(qrec, s32 *, 0xB4) != 0) && ((u32) (now - M2C_FIELD(qrec, u32 *, 0xAC)) > 0x2710U)) {
        send_heartbeat(qrec, 1);
    } else {
        lastHeartbeat = M2C_FIELD(qrec, u32 *, 0xAC);
        if (((u32) (now - lastHeartbeat) > 0xEA60U) || (lastHeartbeat == 0) || (now < lastHeartbeat)) {
            send_heartbeat(qrec, 0);
        }
    }
block_14:
    if ((u32) (now - M2C_FIELD(qrec, s32 *, 0xB0)) <= 0x4E20U) {
        return;
    }
    send_keepalive(qrec);
}
