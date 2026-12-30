/* compiler: 1.2/sp3 */
/* MATCH 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u16 d;
} Rec;

extern s32 ArrayLength(s32);
extern u8 *ArrayNth(s32, s32);
extern void ArrayInsertSorted(s32, void *, void *);
extern s16 gti2SNDiff(s32, s32);
extern s32 gti2GetBufferFreeSpace(void *);
extern void gti2BufferWriteData(void *, s32, s32);
extern s32 gti2SendNack(void *, u16, u16);
extern u8 gti2IncomingBufferMessageCompare[];

s32 gti2BufferIncomingMessage(u8 *connection, s32 type, s32 serialNumber, s32 message, s32 length, s32 *overflow) {
    Rec held;
    s32 count;
    s32 i;
    u16 heldSerial;
    u8 *prevMessage;

    count = ArrayLength(*(s32 *) (connection + 0x5C));
    i     = 0;
    if (count > 0) {
    loop1:
        heldSerial = *(u16 *) (ArrayNth(*(s32 *) (connection + 0x5C), i) + 0xC);
        if (heldSerial == serialNumber) {
            *overflow = 0;
            return 1;
        }
        if (gti2SNDiff(heldSerial, serialNumber) > 0 || (i += 1, i >= count)) {
            goto block5;
        }
        goto loop1;
    }
block5:
    if (gti2GetBufferFreeSpace(connection + 0x44) < length) {
        *overflow = 1;
        return 1;
    }
    held.a = *(s32 *) (connection + 0x4C);
    held.b = length;
    held.c = type;
    held.d = serialNumber;
    ArrayInsertSorted(*(s32 *) (connection + 0x5C), &held, gti2IncomingBufferMessageCompare);
    if (count + 1 != ArrayLength(*(s32 *) (connection + 0x5C))) {
        *overflow = 1;
        return 1;
    }
    gti2BufferWriteData(connection + 0x44, message, length);
    if (count == 0) {
        if (gti2SendNack(connection, *(u16 *) (connection + 0x66), serialNumber - 1) == 0) {
            return 0;
        }
    } else {
        heldSerial = *(u16 *) (ArrayNth(*(s32 *) (connection + 0x5C), count) + 0xC);
        if (heldSerial == serialNumber) {
            prevMessage = ArrayNth(*(s32 *) (connection + 0x5C), count - 1);
            if ((u16) gti2SNDiff(serialNumber, *(u16 *) (prevMessage + 0xC)) > 1 &&
                gti2SendNack(connection, *(u16 *) (prevMessage + 0xC) + 1, serialNumber - 1) == 0) {
                return 0;
            }
        }
    }
    *overflow = 0;
    return 1;
}
