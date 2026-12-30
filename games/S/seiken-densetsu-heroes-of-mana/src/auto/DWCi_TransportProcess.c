/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 *buf;
    u8 pad0[8];
    u32 pos;
    u8 pad1[4];
    u32 len;
    u8 pad2[4];
    u8 b1c;
    u8 pad3[7];
    u64 t;
    u32 timeout;
} E;

typedef struct {
    u8 pad[0x600];
    void (*cb600)(u32, u8);
    u8 pad1[4];
    void (*cb608)(u8);
    u8 pad2[4];
    u16 chunk;
} G;

extern G *data_ov123_020dd520;
s32 DWC_GetAIDList(u8 **);
s32 DWC_IsValidAID(u8);
E *DWCi_GetTransportChannel(u8);
u64 OS_GetTick(void);
s32 DWC_GetMyAID(void);
s32 DWCi_IsTransportSending(u8);
s32 DWCi_GetSendBufferFreeSpace(u8);
void DWCi_TransportSend(u8, u8 *, s32, s32);

void DWCi_TransportProcess(void) {
    u8 *ids;
    s32 n;
    s32 i;
    u8 id;
    E *e;
    u64 now;
    s32 chunk;
    s32 rem;
    u32 len;

    if (data_ov123_020dd520 == NULL) {
        return;
    }
    n = DWC_GetAIDList(&ids);
    i = 0;
    if (n <= 0) {
        return;
    }
    do {
        id = ids[i];
        if (DWC_IsValidAID(id) != 0) {
            e = DWCi_GetTransportChannel(id);
            if (data_ov123_020dd520->cb608 != NULL && e->timeout != 0) {
                now = OS_GetTick();
                if ((u32) (((now - e->t) * 64) / 0x82ea) > e->timeout) {
                    data_ov123_020dd520->cb608(id);
                    e->t = now;
                }
            }
        }
        if (id != DWC_GetMyAID() && DWCi_IsTransportSending(id) == 1) {
            e     = DWCi_GetTransportChannel(id);
            chunk = data_ov123_020dd520->chunk;
            rem   = e->len - e->pos;
            if (rem <= chunk) {
                chunk = rem;
            }
            if (DWCi_GetSendBufferFreeSpace(id) >= chunk) {
                DWCi_TransportSend(id, e->buf + e->pos, chunk, 1);
                e->pos += chunk;
                len = e->len;
                if (e->pos == len) {
                    e->b1c = 0;
                    e->buf = NULL;
                    e->pos = 0;
                    e->len = 0;
                    if (data_ov123_020dd520->cb600 != NULL) {
                        data_ov123_020dd520->cb600(len, id);
                    }
                }
            }
        }
        i++;
    } while (i < n);
}
