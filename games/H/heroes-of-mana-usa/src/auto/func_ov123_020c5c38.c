/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201f184();                             /* extern */
extern void *data_ov123_020e46c8;

void func_ov123_020c5c38(void) {
    if (M2C_FIELD(data_ov123_020e46c8, u16 *, 0) != 4) {
        return;
    }
    if (M2C_FIELD(data_ov123_020e46c8, u16 *, 2) != M2C_FIELD(data_ov123_020e46c8, u16 *, 0xC)) {
        return;
    }
    func_0201f184();
}
