/* compiler: 1.2/sp3 */
#include "m2c.h"

u32 current_time(void);
s32 gti2DumpCallback(void *, void *, s32, s32, s32, s32, s32, s32);
s32 gti2ConnectionError(void *, s32, s32);
u8 *gti2SocketFindConnection(void);

s32 gti2HandleConnectionReset(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *t;

    t = gti2SocketFindConnection();
    if (*(s32 *) (arg0 + 0x2C) != 0 && gti2DumpCallback(arg0, t, arg1, arg2, 1, 0, 0, 0) == 0) {
        return 0;
    }
    if (t == NULL) {
        return 1;
    }
    if (*(s32 *) (t + 0xC) == 0) {
        if (*(u32 *) (t + 0x20) == 0 || (current_time() - *(u32 *) (t + 0x1C)) < *(u32 *) (t + 0x20)) {
            return 1;
        }
        if (gti2ConnectionError(t, 6, 1) == 0) {
            return 0;
        }
    } else if (gti2ConnectionError(t, 2, 1) == 0) {
        return 0;
    }
    return 1;
}
