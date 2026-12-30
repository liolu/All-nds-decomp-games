/* compiler: 1.2/sp3 */
#include "m2c.h"

extern int memcmp(const void *, const void *, int);
extern void gti2BufferShorten(void *, s32, s32);
extern void gti2BufferWriteData(void *, const void *, s32);
extern s32 gti2GetBufferFreeSpace(void *);
extern s32 gti2ConnectionSendData(void *, void *, s32);
extern u8 kGt2MagicBytes;

typedef struct {
    u8 *base;
    s32 b;
    s32 len;
} Buf;
typedef struct {
    u8 pad[0x50];
    Buf buf;
} Obj;

s32 gti2SendAppUnreliable(Obj *connection, u8 *message, s32 length) {
    s32 totalLength;
    s32 data;
    if (length < 2 || memcmp(message, &kGt2MagicBytes, 2) != 0) {
        if (gti2ConnectionSendData(connection, message, length) == 0) {
            return 0;
        }
        return 1;
    }
    totalLength = length + 2;
    if (gti2GetBufferFreeSpace(&connection->buf) < totalLength) {
        return 1;
    }
    data = (s32) connection->buf.base + connection->buf.len;
    gti2BufferWriteData(&connection->buf, &kGt2MagicBytes, 2);
    gti2BufferWriteData(&connection->buf, message, length);
    if (gti2ConnectionSendData(connection, (void *) data, totalLength) == 0) {
        return 0;
    }
    gti2BufferShorten(&connection->buf, -1, totalLength);
    return 1;
}
