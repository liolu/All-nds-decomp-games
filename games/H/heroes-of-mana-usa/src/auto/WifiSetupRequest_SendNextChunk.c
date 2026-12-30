/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct G {
    u8 pad[0xE08];
    s32 state;
    u8 mutex[0x2C];
    u32 f38;
    u32 end;
    u32 pos;
} G;
typedef struct H {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    u32 f10;
    u8 data[1];
} H;
void MI_CpuCopy8(s32, void *, u32);
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
void WifiSetupRequest_SendPacket();
extern G *data_ov123_020e4770;
extern H *data_ov123_020e4774;

void WifiSetupRequest_SendNextChunk(s32 arg0) {
    s32 base;
    s32 flag;
    u32 end;
    u32 pos;
    u32 n;

    if (data_ov123_020e4770->state != 5) {
        return;
    }
    if (arg0 == 0) {
        WifiSetupRequest_SendPacket();
        return;
    }
    OS_LockMutex(data_ov123_020e4770->mutex);
    end = data_ov123_020e4770->end;
    pos = data_ov123_020e4770->pos;
    if (end > pos) {
        n    = end - pos;
        base = data_ov123_020e4770->f38;
        flag = 1;
        if (n > 0x400U) {
            n    = 0x400;
            flag = 0;
        }
        data_ov123_020e4774->f0 = n + 0x14;
        data_ov123_020e4774->f4 = 0x44535359;
        data_ov123_020e4774->f8 = 0xCF;
        if (flag == 0) {
            flag = 1;
        } else {
            flag = 0;
        }
        data_ov123_020e4774->fc  = flag;
        data_ov123_020e4774->f10 = n;
        if (base != 0) {
            MI_CpuCopy8(base + pos, data_ov123_020e4774->data, n);
        }
        data_ov123_020e4770->pos = data_ov123_020e4770->pos + n;
        WifiSetupRequest_SendPacket();
    }
    OS_UnlockMutex(data_ov123_020e4770->mutex);
}
