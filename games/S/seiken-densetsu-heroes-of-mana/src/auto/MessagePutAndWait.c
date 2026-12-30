/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WaitSyncMessageEnd();
s32 MessagePut(s32);

void MessagePutAndWait(s32 messageNo) {
    MessagePut(messageNo);
    WaitSyncMessageEnd();
}
