/* compiler: 1.2/sp3 */
#include "m2c.h"

void ArrayDeleteAt(void *, s32);
s32 ArrayLength(void *);
s32 *ArrayNth(void *, s32);
void gti2BufferShorten(void *, s32, s32);

void gti2RemoveHoldMessage(u8 *connection, s32 *message, s32 index) {
    s32 used;
    s32 start;
    s32 length;
    s32 count;
    s32 i;
    s32 *other;
    s32 offset;

    start  = message[0];
    length = message[1];
    used   = 0;
    ArrayDeleteAt(*(void **) (connection + 0x5C), index);
    count = ArrayLength(*(void **) (connection + 0x5C));
    i     = 0;
    if (count > 0) {
        do {
            other  = ArrayNth(*(void **) (connection + 0x5C), i);
            offset = other[0];
            if (offset > start) {
                other[0] = offset - length;
                offset   = other[0] + other[1];
                if (used <= offset) {
                    used = offset;
                }
            }
            i++;
        } while (i < count);
    }
    gti2BufferShorten(connection + 0x44, start, length);
}
