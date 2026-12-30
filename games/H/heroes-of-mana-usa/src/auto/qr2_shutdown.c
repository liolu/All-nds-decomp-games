/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 *data_ov123_020db5d4;
extern u8 data_ov123_020db5d8[];
s32 send_heartbeat(u8 *, s32);                 /* extern */
s32 closesocket(s32, s32);                  /* extern */
s32 SocketShutDown(s32);                       /* extern */
s32 DWCi_GsFree(u8 *);                      /* extern */

void qr2_shutdown(u8 *arg0) {
    u8 *r4;

    r4 = arg0;
    if (arg0 == NULL) {
        r4 = data_ov123_020db5d4;
    }
    if (*(s32 *) (r4 + 0xBC) != 0) {
        send_heartbeat(r4, 2);
    }
    if (*(s32 *) r4 != -1) {
        if (*(s32 *) (r4 + 0xC4) != 0) {
            closesocket(*(s32 *) r4, *(s32 *) (r4 + 0xC4));
        }
    }
    *(s32 *) r4          = -1;
    *(s32 *) (r4 + 0xAC) = 0;
    if (*(s32 *) (r4 + 0xC4) != 0) {
        SocketShutDown(*(s32 *) (r4 + 0xC4));
    }
    if ((u8 *) r4 == data_ov123_020db5d8) {
        return;
    }
    DWCi_GsFree(r4);
}
