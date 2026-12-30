/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 ArrayLength(void *);
s32 *ArrayNth(void *, s32);
s32 SBServerGetPublicInetAddress(s32);
u16 SBServerGetPublicQueryPortNBO(s32);
s32 SBServerListFindServerByIP(u8 *p, s32 a, s32 b) {
    s32 n;
    s32 e;
    s32 i;
    n = ArrayLength(*(void **) (p + 4));
    for (i = 0; i < n; i++) {
        e = *ArrayNth(*(void **) (p + 4), i);
        if (a == SBServerGetPublicInetAddress(e) && b == SBServerGetPublicQueryPortNBO(e)) {
            return i;
        }
    }
    return -1;
}
