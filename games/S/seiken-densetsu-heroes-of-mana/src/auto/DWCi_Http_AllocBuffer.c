/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 kDwcAllocBufBuffer[];
typedef void *(*FnP)(void *, u32);

s32 DWCi_Http_AllocBuffer(u8 *http, u32 *buf, u32 size) {
    FnP fn;
    u32 p;

    fn = *(FnP *) (http + 0x1010);
    if (size == 0) {
        return 0;
    }
    p      = (u32) fn(kDwcAllocBufBuffer, size);
    buf[0] = p;
    if (buf[0] == 0) {
        return 0;
    }
    buf[1] = buf[0];
    buf[3] = size;
    buf[2] = buf[0] + buf[3];
    return 1;
}
