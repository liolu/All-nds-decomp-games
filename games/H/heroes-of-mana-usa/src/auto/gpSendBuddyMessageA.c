/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 gpiSendBuddyMessage(void *, s32, s32, s32);
extern void gpiSetErrorString(void *, void *);
extern u8 data_ov123_020d9c04;
extern u8 data_ov123_020d9c58;

s32 gpSendBuddyMessageA(void **connection, s32 profileId, s32 message) {
    u8 *iconnection;

    if (connection == 0 || (iconnection = *connection) == 0) {
        return 2;
    }
    if (*(s32 *) (iconnection + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (iconnection + 0x1D8) == 4) {
        gpiSetErrorString(connection, &data_ov123_020d9c04);
        return 2;
    }
    if (message == 0) {
        gpiSetErrorString(connection, &data_ov123_020d9c58);
        return 2;
    }
    return gpiSendBuddyMessage(connection, profileId, 1, message);
}
