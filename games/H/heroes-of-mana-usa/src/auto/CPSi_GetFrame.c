/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct ThrInfo {
    u32 pad;
    s32 f4;
} ThrInfo;

extern ThrInfo OSi_ThreadInfo;
extern volatile s32 data_ov123_020df1d8;
extern s32 data_ov123_020df1e0;
extern volatile s32 data_ov123_020df204;
extern u8 *data_ov123_020df208;
extern volatile s32 data_ov123_020df20c;
s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void OS_SleepThread(s32);

u8 *CPSi_GetFrame(s32 *arg0) {
    s32 saved;
    u8 *buf;
    u16 v;
    saved = OS_DisableInterrupts();
    if (data_ov123_020df1e0 == data_ov123_020df1d8) {
        do {
            data_ov123_020df204 = OSi_ThreadInfo.f4;
            OS_SleepThread(0);
            data_ov123_020df204 = 0;
        } while (data_ov123_020df1e0 == data_ov123_020df1d8);
    }
    OS_RestoreInterrupts(saved);
    buf = data_ov123_020df208;
    do {
        if ((u32) (data_ov123_020df20c - data_ov123_020df1e0) < 2U) {
            data_ov123_020df1e0 = 0;
        }
        v = *(u16 *) (buf + data_ov123_020df1e0);
        if (v == 0) {
            data_ov123_020df1e0 = 0;
        }
    } while (v == 0);
    *arg0 = v - 2;
    return data_ov123_020df208 + data_ov123_020df1e0 + 2;
}
