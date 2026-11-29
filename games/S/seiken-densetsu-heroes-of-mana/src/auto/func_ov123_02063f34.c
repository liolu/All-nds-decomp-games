/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov123_020da660;

s32 func_02010560(void);
void func_02010574(s32);
void func_02010f74(void *, s32, s32);
void func_02011008(void *, void *, s32);
void func_ov123_02063abc(void *);
s32 func_0201ccf8(void *, s32, s32, s32, s32);
void func_ov123_020635ac(s32);
void func_ov123_020630dc(void);

s32 func_ov123_02063f34(u8 *a, u8 *b, void *cb) {
    s32 old, r;

    old = func_02010560();
    if (data_ov123_020da660 == NULL) {
        func_02010574(old);
        return 1;
    }
    switch (*(s32 *) (data_ov123_020da660 + 0x2260)) {
        case 3:
            if (a == NULL) {
                func_02010574(old);
                return 1;
            }
            if (*(u16 *) (a + 0x3c) != 0) {
                func_02010574(old);
                return 1;
            }
            if (b != NULL) {
                if (b[0] >= 4 || b[1] >= 4) {
                    func_02010574(old);
                    return 1;
                }
                data_ov123_020da660[0x2250] = b[0];
                data_ov123_020da660[0x2251] = b[1];
                if (data_ov123_020da660[0x2250] == 0) {
                    func_02010f74(data_ov123_020da660 + 0x2200, 0, 0x50);
                } else {
                    func_02011008(b + 2, data_ov123_020da660 + 0x2200, 0x50);
                }
            } else {
                func_02010f74(data_ov123_020da660 + 0x2200, 0, 0x52);
            }
            func_02011008(a, data_ov123_020da660 + 0x2140, 0xc0);
            *(u16 *) (data_ov123_020da660 + 0x2170) = *(u16 *) (data_ov123_020da660 + 0x216e) | 3;
            func_ov123_02063abc(cb);
            break;
        case 8:
            func_02010574(old);
            return 2;
        case 9:
            func_02010574(old);
            return 0;
        default:
            func_02010574(old);
            return 1;
    }
    r = func_0201ccf8(func_ov123_020630dc, 0xffff, 0x50, 0xffff, 0xffff);
    switch (r) {
        case 2:
            func_ov123_020635ac(8);
            *(u16 *) (data_ov123_020da660 + 0x2280) = 5;
            break;
        case 8:
            func_02010574(old);
            return 4;
        case 3:
        default:
            func_ov123_020635ac(0xb);
            func_02010574(old);
            return 7;
    }
    func_02010574(old);
    return 3;
}
