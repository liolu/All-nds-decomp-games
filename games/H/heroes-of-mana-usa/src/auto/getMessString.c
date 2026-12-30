/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 *gMessage;
extern void *ReadOneString(void *file, s32 messageNo, s32 outLen);
void *getMessString(s32 fileNo, s32 messageNo, s32 outLen) {
    u8 *message = gMessage;
    u8 *entry   = message + fileNo * 12 + 0x200;
    s32 count   = *(u16 *) (entry + 0x34) + *(u16 *) (entry + 0x36);
    if (messageNo >= count) {
        messageNo = 0;
    }
    return ReadOneString(*(void **) (message + fileNo * 4 + 0x228), messageNo, outLen);
}
