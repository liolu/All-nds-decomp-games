/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 gpiInitialize(void *, s32, s32);
extern s32 data_ov123_020dc254;

s32 gpInitialize(void *arg0, s32 arg1, s32 arg2) {
    if (data_ov123_020dc254 != 1) {
        return 2;
    }
    if (arg0 == 0) {
        return 2;
    }
    return gpiInitialize(arg0, arg1, arg2);
}
