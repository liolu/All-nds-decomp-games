/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 data_ov123_020d5a60[];
extern u8 data_ov123_020d5964[];
extern u8 kGpPeerSendTag[];

void __msl_assertion_failed();
s32 ArrayLength();
s32 gpiSendData();
s32 gpiAppendCharToBuffer();

s32 gpiSendOrBufferChar(void *connection, u8 *peer, s8 c, s32 length) {
    s32 connClosed;
    s32 sent;
    s32 result;

    if (*(s32 *) (peer + 0x28) == 0) {
        __msl_assertion_failed(data_ov123_020d5a60, data_ov123_020d5964, 0, 0xDE);
    }
    if (*(s32 *) (peer + 0x30) - *(s32 *) (peer + 0x34) == 0) {
        if (ArrayLength(*(s32 *) (peer + 0x38)) == 0) {
            result = gpiSendData(connection, *(s32 *) (peer + 8), &c, 1, &connClosed, &sent, kGpPeerSendTag);
            if (result != 0) {
                return result;
            }
            if (sent != 0) {
                return 0;
            }
        }
    }
    return gpiAppendCharToBuffer(connection, peer + 0x28, c);
}
