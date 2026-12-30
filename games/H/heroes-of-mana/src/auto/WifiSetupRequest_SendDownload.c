#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupRequest_SetBuffer(s32, s32);
s32 WifiSetupRequest_SendPacket();

s32 WifiSetupRequest_SendDownload(s32 fileId, s32 buffer2, s32 bufferSize2, s32 callback, s32 callbackArg) {
    OS_LockMutex(((u8 *) sServer) + 0xE0C);
    WifiSetupRequest_SetBuffer(callback, callbackArg);
    sServer->buffer       = buffer2;
    sServer->bufferSize   = bufferSize2;
    sRequestPacket->size  = 0x10;
    sRequestPacket->magic = 0x44535359;
    sRequestPacket->type  = 0xCC;
    sRequestPacket->param = fileId;
    sServer->requestState = 4;
    WifiSetupRequest_SendPacket();
    OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
    return 1;
}
