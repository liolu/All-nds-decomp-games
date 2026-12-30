/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_ov123_020d9d54;
void gpiSetErrorString(s32 *a, void *b);

s32 gpSetCallback(s32 *connection, s32 type, s32 callback, s32 param) {
    s32 *iconnection;
    u8 *slot;

    if (connection == NULL || (iconnection = (s32 *) *connection) == NULL) {
        return 2;
    }
    if (type < 0 || type >= 6) {
        gpiSetErrorString(connection, &data_ov123_020d9d54);
        return 2;
    }
    slot                    = (u8 *) iconnection + (type * 8);
    *(s32 *) (slot + 0x1A4) = callback;
    *(s32 *) (slot + 0x1A8) = param;
    return 0;
}
