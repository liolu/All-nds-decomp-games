/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 ArrayDeleteAt(s32, s32);
s32 *ArrayNth(s32, s32);
s32 ArrayLength(s32);
s32 gti2BufferShorten(void *, s32, s32);
s32 gti2SNDiff(u16, s32);
s32 gti2HandleESN(void *connection, s32 expectedSerial) {
    s32 count;
    s32 i;
    s32 j;
    s32 baseOffset;
    count = ArrayLength(M2C_FIELD(connection, s32 *, 0x60));
    if (count == 0) {
        return 1;
    }
    for (i = 0; i < count; i++) {
        if (gti2SNDiff(M2C_FIELD(ArrayNth(M2C_FIELD(connection, s32 *, 0x60), i), u16 *, 8), expectedSerial) >= 0) {
            break;
        }
    }
    if (i == 0) {
        return 1;
    }
    j = i;
    while (j-- != 0) {
        ArrayDeleteAt(M2C_FIELD(connection, s32 *, 0x60), j);
    }
    count = ArrayLength(M2C_FIELD(connection, s32 *, 0x60));
    if (count == 0) {
        M2C_FIELD(connection, s32 *, 0x58) = 0;
        return 1;
    }
    baseOffset = *ArrayNth(M2C_FIELD(connection, s32 *, 0x60), 0);
    for (i = 0; i < count; i++) {
        s32 *info = ArrayNth(M2C_FIELD(connection, s32 *, 0x60), i);
        *info -= baseOffset;
    }
    gti2BufferShorten((u8 *) connection + 0x50, 0, baseOffset);
    return 1;
}
