#include "m2c.h"

extern s32 gti2ClosedCallback(void *, s32);
extern s32 gti2ConnectedCallback(void *, s32, s32, s32);
extern void gti2ConnectionClosed(void *);

s32 gti2ConnectionError(u8 *arg0, s32 arg1, s32 arg2) {
    s32 t = *(s32 *) (arg0 + 0xC);
    if (t < 5) {
        if (*(s32 *) (arg0 + 0x10) != 0) {
            gti2ConnectionClosed(arg0);
            if (gti2ConnectedCallback(arg0, arg1, 0, 0) == 0) {
                return 0;
            }
        } else {
            if (t == 4) {
                *(s32 *) (arg0 + 0x14) = 1;
            }
            gti2ConnectionClosed(arg0);
        }
    } else if (t != 7) {
        gti2ConnectionClosed(arg0);
        if (gti2ClosedCallback(arg0, arg2) == 0) {
            return 0;
        }
    }
    return 1;
}
