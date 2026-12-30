#include "m2c.h"

s32 DC_FlushRange(s32, s32);

s32 DC_WaitWriteBufferEmpty();

s32 MBi_SendMP(s32, s32, s32);

void MBi_BlockHeaderEnd(s32 header, s32 body, s32 sendSize) {
    DC_FlushRange(sendSize, (header + 0x1F) & ~0x1F);
    DC_WaitWriteBufferEmpty();
    MBi_SendMP(sendSize, header, body);
}
