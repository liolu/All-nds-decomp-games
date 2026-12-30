#include "m2c.h"
#include "ov123_state.h"

s32 OS_LockMutex(void *);
s32 OS_UnlockMutex(void *);
s32 WifiSetupRequest_HandleChunk(void *);

void WifiSetupRequest_OnReceive(s32 received, volatile void *data) {
    s32 packetType;
    s32 success;
    s32 success2;
    s32 success3;
    s32 success4;
    u32 curState;
    void *packet;
    void *okPacket;
    void *errorPacket;

    packet      = NULL;
    okPacket    = NULL;
    errorPacket = NULL;
    if (received != 0) {
        packet     = data;
        packetType = M2C_FIELD(packet, s32 *, 8);
        switch (packetType) {                          /* switch 1; irregular */
            case 0xCA:                                  /* switch 1 */
                errorPacket = data;
                break;
            case 0xC9:                                  /* switch 1 */
                okPacket = data;
                break;
        }
    }
    OS_LockMutex(((u8 *) sServer) + 0xE0C);
    curState = sServer->requestState;
    switch (curState) {                              /* switch 2 */
        default:                                        /* switch 2 */
            break;
        case 4:                                         /* switch 2 */
            WifiSetupRequest_HandleChunk(packet);
            break;
        case 5:                                         /* switch 2 */
            success          = 1;
            sServer->unk_E24 = 1;
            if ((okPacket == NULL) || (M2C_FIELD(okPacket, s32 *, 0xC) != sServer->bufferSize)) {
                success = 0;
            }
            sServer->unk_E28      = success;
            sServer->receivedSize = 0;
            break;
        case 6:                                         /* switch 2 */
            sServer->unk_E24      = 1;
            sServer->unk_E28      = 0;
            sServer->receivedSize = 0;
            if (okPacket != NULL) {
                sServer->unk_E28      = 1;
                sServer->receivedSize = M2C_FIELD(okPacket, s32 *, 0xC);
            }
            break;
        case 7:                                         /* switch 2 */
            success2         = 1;
            sServer->unk_E24 = 1;
            if (okPacket == NULL) {
                success2 = 0;
            }
            sServer->unk_E28      = success2;
            sServer->receivedSize = 0;
            break;
        case 8:                                         /* switch 2 */
            success3         = 1;
            sServer->unk_E24 = 1;
            if (okPacket == NULL) {
                success3 = 0;
            }
            sServer->unk_E28      = success3;
            sServer->receivedSize = 0;
            break;
        case 9:                                         /* switch 2 */
            sServer->unk_E24      = 1;
            sServer->unk_E28      = 0;
            sServer->receivedSize = 0;
            if (okPacket != NULL) {
                sServer->unk_E28      = 1;
                sServer->receivedSize = M2C_FIELD(okPacket, s32 *, 0xC);
            } else if (errorPacket != NULL) {
                if (M2C_FIELD(errorPacket, s32 *, 0xC) == 3) {
                    sServer->unk_E28 = 1;
                }
            }
            break;
        case 10:                                        /* switch 2 */
            sServer->unk_E24      = 1;
            sServer->unk_E28      = 0;
            sServer->receivedSize = 0;
            if (okPacket != NULL) {
                sServer->unk_E28      = 1;
                sServer->receivedSize = M2C_FIELD(okPacket, s32 *, 0xC);
            } else if (errorPacket != NULL) {
                if (M2C_FIELD(errorPacket, s32 *, 0xC) == 2) {
                    sServer->unk_E28 = 1;
                }
            }
            break;
        case 11:                                        /* switch 2 */
            success4         = 1;
            sServer->unk_E24 = 1;
            if (okPacket == NULL) {
                success4 = 0;
            }
            sServer->unk_E28      = success4;
            sServer->receivedSize = 0;
            break;
    }
    OS_UnlockMutex(((u8 *) sServer) + 0xE0C);
}
