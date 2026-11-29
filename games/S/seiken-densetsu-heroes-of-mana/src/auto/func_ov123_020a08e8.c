/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a042c(M2C_UNK);                      /* extern */
M2C_UNK func_ov123_020a04e4();                      /* extern */
extern s32 data_ov123_020dd520;

void func_ov123_020a08e8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 hunt_t;
    if (data_ov123_020dd520 == 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (arg2 == 0) {
        return;
    }
    if (arg3 != 0) {
        hunt_t = func_ov123_020a04e4();
        return;
    }
    func_ov123_020a042c(hunt_t);
}
