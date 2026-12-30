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
extern u8 data_ov123_020db544[];

s32 gti2BeginReliableMessage(O *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    s32 r;
    u16 t;
    if (gti2GetBufferFreeSpace(arg0->sub) < arg2) {
        if (gti2ConnectionMemoryError(arg0) == 0) {
            r = 0;
        } else {
            r     = 1;
            *arg3 = 1;
        }
        return r;
    }
    if (gti2StoreOutgoingReliableMessageInfo(arg0, arg0->h64, arg2) == 0) {
        if (gti2ConnectionMemoryError(arg0) == 0) {
            r = 0;
        } else {
            r     = 1;
            *arg3 = 1;
        }
        return r;
    }
    gti2BufferWriteData(arg0->sub, data_ov123_020db544, 2);
    gti2BufferWriteByte(arg0->sub, arg1);
    t         = arg0->h64;
    arg0->h64 = t + 1;
    gti2BufferWriteUShort(arg0->sub, t);
    gti2BufferWriteUShort(arg0->sub, arg0->h66);
    *arg3 = 0;
    return 1;
}
