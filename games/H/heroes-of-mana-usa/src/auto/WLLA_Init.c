/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern void OS_InitMessageQueue(u8 *q, u8 *msgs, s32 n);
extern void OS_ReceiveMessage(u8 *q, u32 *msg, s32 flags);
extern s32 OS_DisableInterrupts(void);
extern void OS_RestoreInterrupts(s32);
extern s32 WLLA_Startup(void *fn, s32 a, s32 b);
extern void WLLA_NotifyCallback(void);
extern s32 (*data_ov123_020e2e4c)(s32);
extern s32 data_ov123_020e2e54;
extern s32 (*data_ov123_020e2e58)(s32);
extern u8 data_ov123_020e2e6c[];
extern u8 data_ov123_020e2e5c[];

s32 WLLA_Init(s32 (*arg0)(s32), s32 (*arg1)(s32)) {
    u32 msg;
    s32 r4;
    s32 t;
    s32 e;

    r4 = 1;
    OS_InitMessageQueue(data_ov123_020e2e6c, data_ov123_020e2e5c, 4);
    if (arg0 == 0 || arg1 == 0) {
        return -1;
    }
    e                   = OS_DisableInterrupts();
    data_ov123_020e2e4c = arg0;
    data_ov123_020e2e58 = arg1;
    OS_RestoreInterrupts(e);
    t                   = data_ov123_020e2e4c(0x5890);
    data_ov123_020e2e54 = t;
    if (t == 0) {
        return -1;
    }
    if (WLLA_Startup((void *) WLLA_NotifyCallback, t, 0x5890) == 0) {
        r4 = 0;
    }
    while (r4 != 0) {
        OS_ReceiveMessage(data_ov123_020e2e6c, &msg, 1);
        switch (msg) {
            case 4:
            case 5:
                break;
            case 6:
                return 0;
            case 0:
            case 1:
            case 2:
            case 3:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            default:
                r4 = 0;
                break;
        }
    }
    data_ov123_020e2e58(data_ov123_020e2e54);
    return -1;
}
