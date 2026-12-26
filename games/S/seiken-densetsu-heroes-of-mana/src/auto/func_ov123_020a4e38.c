/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern void OS_InitMessageQueue(u8 *q, u8 *msgs, s32 n);
extern void func_0200ec4c(u8 *q, u32 *msg, s32 flags);
extern s32 func_02010560(void);
extern void func_02010574(s32);
extern s32 func_ov123_020a5034(void *fn, s32 a, s32 b);
extern void func_ov123_020a4f3c(void);
extern s32 (*data_ov123_020de32c)(s32);
extern s32 data_ov123_020de334;
extern s32 (*data_ov123_020de338)(s32);
extern u8 data_ov123_020de34c[];
extern u8 data_ov123_020de33c[];

s32 func_ov123_020a4e38(s32 (*arg0)(s32), s32 (*arg1)(s32)) {
    u32 msg;
    s32 r4;
    s32 t;
    s32 e;

    r4 = 1;
    OS_InitMessageQueue(data_ov123_020de34c, data_ov123_020de33c, 4);
    if (arg0 == 0 || arg1 == 0) {
        return -1;
    }
    e                   = func_02010560();
    data_ov123_020de32c = arg0;
    data_ov123_020de338 = arg1;
    func_02010574(e);
    t                   = data_ov123_020de32c(0x5890);
    data_ov123_020de334 = t;
    if (t == 0) {
        return -1;
    }
    if (func_ov123_020a5034((void *) func_ov123_020a4f3c, t, 0x5890) == 0) {
        r4 = 0;
    }
    while (r4 != 0) {
        func_0200ec4c(data_ov123_020de34c, &msg, 1);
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
    data_ov123_020de338(data_ov123_020de334);
    return -1;
}
