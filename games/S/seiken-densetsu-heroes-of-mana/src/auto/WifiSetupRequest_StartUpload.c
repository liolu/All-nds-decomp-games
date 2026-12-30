/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0xE08];
    s32 state;
    u8 mutex[0x2C];
    const void *src;
    u32 len;
    u32 n;
} Ctx;

typedef struct {
    u32 size;
    u32 magic;
    u32 type;
    s32 id;
    u32 len;
    u8 data[0x400];
} Pkt;

extern void MI_CpuCopy8(const void *, void *, u32);
extern void OS_LockMutex(void *);
extern void OS_UnlockMutex(void *);
extern s32 WifiSetupRequest_CanStart(s32, s32);
extern void WifiSetupRequest_SetBuffer(s32, s32);
extern void WifiSetupRequest_SendPacket(void);
extern Ctx *data_ov123_020dfc50;
extern Pkt *data_ov123_020dfc54;

s32 WifiSetupRequest_StartUpload(s32 id, const void *src, u32 len, s32 a3, s32 a4) {
    u32 n;

    if (WifiSetupRequest_CanStart(0, id) == 0) {
        return 0;
    }
    OS_LockMutex(data_ov123_020dfc50->mutex);
    WifiSetupRequest_SetBuffer(a3, a4);
    data_ov123_020dfc50->src = src;
    data_ov123_020dfc50->len = len;
    n                        = len;
    if (len > 0x400) {
        n = 0x400;
    }
    data_ov123_020dfc54->size  = n + 0x14;
    data_ov123_020dfc54->magic = 0x44535359;
    data_ov123_020dfc54->type  = 0xCD;
    data_ov123_020dfc54->len   = len;
    data_ov123_020dfc54->id    = id;
    MI_CpuCopy8(src, data_ov123_020dfc54->data, n);
    data_ov123_020dfc50->n     = n;
    data_ov123_020dfc50->state = 5;
    WifiSetupRequest_SendPacket();
    OS_UnlockMutex(data_ov123_020dfc50->mutex);
    return 1;
}
