/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct O {
    u8 pad[0x50];
    u8 sub[0x14];
    u16 h64;
    u16 h66;
} O;
void gti2BufferWriteData(void *, void *, s32);
void gti2BufferWriteUShort(void *, u16);
void gti2BufferWriteByte(void *, u8);
s32 gti2GetBufferFreeSpace(void *);
s32 gti2StoreOutgoingReliableMessageInfo(void *, u16, s32);
s32 gti2ConnectionMemoryError(void *);
extern u8 kGt2MagicBytes[];

s32 gti2BeginReliableMessage(O *connection, s32 type, s32 length, s32 *overflow) {
    s32 result;
    u16 serialNumber;
    if (gti2GetBufferFreeSpace(connection->sub) < length) {
        if (gti2ConnectionMemoryError(connection) == 0) {
            result = 0;
        } else {
            result    = 1;
            *overflow = 1;
        }
        return result;
    }
    if (gti2StoreOutgoingReliableMessageInfo(connection, connection->h64, length) == 0) {
        if (gti2ConnectionMemoryError(connection) == 0) {
            result = 0;
        } else {
            result    = 1;
            *overflow = 1;
        }
        return result;
    }
    gti2BufferWriteData(connection->sub, kGt2MagicBytes, 2);
    gti2BufferWriteByte(connection->sub, type);
    serialNumber    = connection->h64;
    connection->h64 = serialNumber + 1;
    gti2BufferWriteUShort(connection->sub, serialNumber);
    gti2BufferWriteUShort(connection->sub, connection->h66);
    *overflow = 0;
    return 1;
}
