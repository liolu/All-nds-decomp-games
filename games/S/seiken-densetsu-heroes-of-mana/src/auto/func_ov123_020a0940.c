/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, s32);          /* extern */
extern void *data_ov123_020dd520;

void func_ov123_020a0940(void *arg0) {
    data_ov123_020dd520 = arg0;
    func_02010f74(arg0, 0, 0x614);
    M2C_FIELD(data_ov123_020dd520, s16 *, 0x610) = 0x5B9;
}
