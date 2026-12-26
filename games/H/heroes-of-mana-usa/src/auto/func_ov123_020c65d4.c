/* compiler: 1.2/sp3 */
#include "m2c.h"
u32 WM_StepDataSharing(void *, u16 *, void *);
void func_ov123_020c7718(s32);
extern u8 *data_ov123_020e46e8;
extern void (*data_ov123_020e46e4)(s32, char *);
extern char data_ov123_020de518[];
extern char data_ov123_020de548[];
s32 func_ov123_020c65d4(u16 *a) {
    u32 r;
    r = WM_StepDataSharing(data_ov123_020e46e8 + 0x13e0, a, data_ov123_020e46e8 + 0x1c00);
    if (r == 7) {
        if (data_ov123_020e46e4 != 0) {
            data_ov123_020e46e4(0x8000000, data_ov123_020de518);
        }
        return 0;
    }
    if (r == 5) {
        if (data_ov123_020e46e4 != 0) {
            data_ov123_020e46e4(0x8000000, data_ov123_020de548);
        }
        func_ov123_020c7718(r);
        return 0;
    }
    if (r == 0) {
        return 1;
    }
    func_ov123_020c7718(r);
    return 0;
}
