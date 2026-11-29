/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_02023bb4(u8 *, u8 *, s32);
s32 func_ov123_02076c9c(s32, u8 *, s32, s32);
s32 func_ov123_02082678(u8 *, s32);
s32 func_ov123_02082be0(s32);
void func_ov123_02082ea0(void);
u8 *func_ov123_020954a8(u8 *, s32);
extern s32 data_ov123_020d6be8;
extern s32 data_ov123_020dc374;
extern u8 *data_ov123_020dc378;
extern s32 data_ov123_020dc380;
extern s32 data_ov123_020dc388;

s32 func_ov123_02082d24(void) {
    s32 n;
    s32 k;

    if (data_ov123_020d6be8 == -1) {
        return 0;
    }
    if (data_ov123_020dc380 != 5) {
        return 0;
    }
    if (func_ov123_02082be0(data_ov123_020d6be8) != 0) {
        do {
            if (data_ov123_020dc388 - data_ov123_020dc374 < 0x80) {
                if (data_ov123_020dc388 < 0x100) {
                    data_ov123_020dc388 = 0x100;
                } else {
                    data_ov123_020dc388 *= 2;
                }
                data_ov123_020dc378 = func_ov123_020954a8(data_ov123_020dc378, data_ov123_020dc388 + 1);
                if (data_ov123_020dc378 == 0) {
                    return 0;
                }
            }
            n = func_ov123_02076c9c(data_ov123_020d6be8, data_ov123_020dc378 + data_ov123_020dc374,
                                    data_ov123_020dc388 - data_ov123_020dc374, 0);
            if (n <= 0) {
                func_ov123_02082ea0();
                return 0;
            }
            data_ov123_020dc374 += n;
            data_ov123_020dc378[data_ov123_020dc374] = 0;
            k                                        = func_ov123_02082678(data_ov123_020dc378, data_ov123_020dc374);
            if (k == data_ov123_020dc374) {
                data_ov123_020dc374 = 0;
            } else {
                func_02023bb4(data_ov123_020dc378, data_ov123_020dc378 + k, data_ov123_020dc374 - k);
                data_ov123_020dc374 -= k;
            }
        } while (func_ov123_02082be0(data_ov123_020d6be8) != 0);
    }
    if (data_ov123_020d6be8 != -1) {
        return 1;
    }
    return 0;
}
