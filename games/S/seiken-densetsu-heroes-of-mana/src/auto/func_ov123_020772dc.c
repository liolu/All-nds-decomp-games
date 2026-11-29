/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_ov123_02078a88(void *, s32, s32, s32);
extern void func_ov123_02081f10(void *, void *);
extern u8 data_ov123_020d54a4;
extern u8 data_ov123_020d54f8;

s32 func_ov123_020772dc(void **arg0, s32 arg1, s32 arg2) {
    u8 *ip;

    if (arg0 == 0 || (ip = *arg0) == 0) {
        return 2;
    }
    if (*(s32 *) (ip + 0x108) != 0) {
        return 0;
    }
    if (*(s32 *) (ip + 0x1D8) == 4) {
        func_ov123_02081f10(arg0, &data_ov123_020d54a4);
        return 2;
    }
    if (arg2 == 0) {
        func_ov123_02081f10(arg0, &data_ov123_020d54f8);
        return 2;
    }
    return func_ov123_02078a88(arg0, arg1, 1, arg2);
}
