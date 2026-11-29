/* compiler: 1.2/sp3 */
#include "m2c.h"
s64 func_0200fdf8(void);
void func_ov123_020990c4(s32);
u8 *func_ov123_020990d8(void);
s32 func_ov123_02099b94(void);
void func_ov123_0209bd5c(s32, s32, s32);
s32 func_ov123_0209c218(void);
void func_ov123_0209de88(s32);
void func_ov123_0209ed2c(s32, s32);
s32 func_ov123_0209bc70(s32 arg0) {
    u8 *temp_r4;

    *(s32 *) (func_ov123_020990d8() + 0x208) = 0;
    *(s32 *) (func_ov123_020990d8() + 0x204) = 0;
    *(u8 *) (func_ov123_020990d8() + 0x1A7)  = 0;
    temp_r4                                  = func_ov123_020990d8();
    *(s64 *) (temp_r4 + 0x1CC)               = func_0200fdf8();
    if (func_ov123_020990d8()[0x15] == 0) {
        func_ov123_020990c4(3);
        func_ov123_0209de88(0);
        if (func_ov123_02099b94() != 0) {
            return 0;
        }
    } else if (func_ov123_020990d8()[0x15] == 1) {
        func_ov123_0209bd5c(0, 0, arg0);
        if (func_ov123_0209c218() != 0) {
            return 0;
        }
    } else if (func_ov123_020990d8()[0x15] == 3) {
        func_ov123_0209ed2c(6, 0xFFFEC5E6);
        return 0;
    }
    return 1;
}
