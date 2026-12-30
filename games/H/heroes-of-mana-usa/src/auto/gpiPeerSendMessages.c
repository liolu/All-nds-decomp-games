/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u32 kGpPeerTag;
extern s32 ArrayLength(void *);
extern u8 *ArrayNth(void *, s32);
extern s32 gpiSendFromBuffer(void *, u32, void *, u32 *, s32, void *);
extern void ArrayDeleteAt(void *, s32);

s32 gpiPeerSendMessages(void *connection, u8 *peer) {
    u32 connClosed;
    s32 i;
    u8 *message;
    s32 result;

    if (*(u32 *) (peer + 0x30) != 0) {
        return 0;
    }
    if (ArrayLength(*(void **) (peer + 0x38)) != 0) {
        i = 0;
        do {
            message = ArrayNth(*(void **) (peer + 0x38), i);
            result  = gpiSendFromBuffer(connection, *(u32 *) (peer + 0x8), message, &connClosed, i, &kGpPeerTag);
            if (connClosed != 0 || result != 0) {
                *(u32 *) peer = 0x6A;
                return 0;
            }
            if (*(u32 *) (message + 0xC) != *(u32 *) (message + 0x8)) {
                break;
            }
            ArrayDeleteAt(*(void **) (peer + 0x38), i);
        } while (ArrayLength(*(void **) (peer + 0x38)) != 0);
    }
    return 0;
}
