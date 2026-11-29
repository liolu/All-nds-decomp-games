#include "m2c.h"
u8 *func_ov123_020990d8(void);
void func_ov123_020990c4(s32);
s32 func_ov123_0209de88(s32);
s32 func_ov123_02099b94(void);
s32 func_ov123_0209c064(s32, s32);
s32 func_ov123_0209c218(void);
void func_ov123_0209aec8(s32);
s32 func_ov123_0209adc4(void) {
    s32 r;
    func_ov123_020990d8()[0x17]             = 0;
    *(s32 *) (func_ov123_020990d8() + 0x20) = 0;
    func_ov123_020990d8()[0x1a8]            = 0;
    if (*(s32 *) (func_ov123_020990d8() + 0x208) != 0) {
        if (func_ov123_020990d8()[0x15] == 0) {
            func_ov123_020990c4(3);
            r = func_ov123_0209de88(0);
            if (func_ov123_02099b94() != 0) {
                return r;
            }
        } else if (func_ov123_020990d8()[0x15] == 1) {
            func_ov123_020990c4(4);
            r = func_ov123_0209c064(*(s32 *) (func_ov123_020990d8() + 0x208), 0);
            if (func_ov123_0209c218() != 0) {
                return r;
            }
        }
    } else {
        func_ov123_0209aec8(1);
    }
    return 0;
}
