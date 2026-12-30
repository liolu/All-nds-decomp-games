/* compiler: 1.2/sp3 */
#include "m2c.h"
M2C_UNK ArrayDeleteAt(s32, s32);
s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
M2C_UNK gti2BufferShorten(void *, M2C_UNK, s32);
s32 gti2SNDiff(u16, M2C_UNK);
s32 gti2HandleESN(void *arg0, M2C_UNK arg1) {
    s32 n;
    s32 i;
    s32 j;
    s32 base;
    n = ArrayLength(M2C_FIELD(arg0, s32 *, 0x60));
    if (n == 0) {
        return 1;
    }
    for (i = 0; i < n; i++) {
        if (gti2SNDiff(M2C_FIELD(ArrayNth(M2C_FIELD(arg0, s32 *, 0x60), i), u16 *, 8), arg1) >= 0) {
            break;
        }
    }
    if (i == 0) {
        return 1;
    }
    j = i;
    while (j-- != 0) {
        ArrayDeleteAt(M2C_FIELD(arg0, s32 *, 0x60), j);
    }
    n = ArrayLength(M2C_FIELD(arg0, s32 *, 0x60));
    if (n == 0) {
        M2C_FIELD(arg0, s32 *, 0x58) = 0;
        return 1;
    }
    base = *ArrayNth(M2C_FIELD(arg0, s32 *, 0x60), 0);
    for (i = 0; i < n; i++) {
        s32 *p = ArrayNth(M2C_FIELD(arg0, s32 *, 0x60), i);
        *p     = *p - base;
    }
    gti2BufferShorten((u8 *) arg0 + 0x50, 0, base);
    return 1;
}
