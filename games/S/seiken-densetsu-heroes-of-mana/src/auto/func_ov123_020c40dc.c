/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020c1a48();                      /* extern */
extern void *data_ov123_020dfbcc;

s32 func_ov123_020c40dc(void) {
    if (M2C_FIELD(data_ov123_020dfbcc, u8 *, 0xA90) != 5) {
        return 0;
    }
    M2C_FIELD(data_ov123_020dfbcc, u8 *, 0xA90) = 6U;
    func_ov123_020c1a48();
    return 1;
}
