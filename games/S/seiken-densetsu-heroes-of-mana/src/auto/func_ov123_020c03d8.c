/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020c0104(void *);
void func_ov123_020c023c(void *);
s32 func_ov123_020c0594(void);
void func_02010910(void);
extern s32 data_ov123_020dfba0;
void func_ov123_020c03d8(u16 *msg) {
    u8 *base;
    if (msg[1] != 0) {
        return;
    }
    base = (u8 *) data_ov123_020dfba0;
    base += 0x1000;
    if (base[0xb84] != 0) {
        if (msg[0] == 2) {
            base[0xb84] = 2;
        }
        return;
    }
    if (msg[0] != 0x26) {
        return;
    }
    switch (msg[4]) {
        case 5:
            if (base[0xb86] != 0) {
                func_ov123_020c0104(msg);
            } else {
                func_ov123_020c023c(msg);
            }
            func_ov123_020c0594();
            break;
        case 4:
            func_ov123_020c0594();
            break;
        default:
            func_02010910();
            break;
    }
}
