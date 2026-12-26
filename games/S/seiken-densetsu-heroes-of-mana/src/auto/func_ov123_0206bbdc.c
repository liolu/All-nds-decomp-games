/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct ThrInfo {
    u32 pad;
    s32 f4;
} ThrInfo;

extern ThrInfo OSi_ThreadInfo;
extern volatile s32 data_ov123_020da6d8;
extern s32 data_ov123_020da6e0;
extern volatile s32 data_ov123_020da704;
extern u8 *data_ov123_020da708;
extern volatile s32 data_ov123_020da70c;
s32 func_02010560(void);
void func_02010574(s32);
void OS_SleepThread(s32);

u8 *func_ov123_0206bbdc(s32 *arg0) {
    s32 saved;
    u8 *buf;
    u16 v;
    saved = func_02010560();
    if (data_ov123_020da6e0 == data_ov123_020da6d8) {
        do {
            data_ov123_020da704 = OSi_ThreadInfo.f4;
            OS_SleepThread(0);
            data_ov123_020da704 = 0;
        } while (data_ov123_020da6e0 == data_ov123_020da6d8);
    }
    func_02010574(saved);
    buf = data_ov123_020da708;
    do {
        if ((u32) (data_ov123_020da70c - data_ov123_020da6e0) < 2U) {
            data_ov123_020da6e0 = 0;
        }
        v = *(u16 *) (buf + data_ov123_020da6e0);
        if (v == 0) {
            data_ov123_020da6e0 = 0;
        }
    } while (v == 0);
    *arg0 = v - 2;
    return data_ov123_020da708 + data_ov123_020da6e0 + 2;
}
