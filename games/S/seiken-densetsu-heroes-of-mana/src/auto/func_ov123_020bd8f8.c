/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200f058(void *, M2C_UNK);             /* extern */
M2C_UNK func_0200c18c(void *, M2C_UNK, M2C_UNK);    /* extern */
extern void *data_ov123_020dfb7c;

void func_ov123_020bd8f8(void) {
    if (M2C_FIELD(data_ov123_020dfb7c, u8 *, 0x604) == 0) {
        return;
    }
    func_0200f058(data_ov123_020dfb7c + 4, 0x600);
    func_0200c18c(data_ov123_020dfb7c + 4, 0, 0x600);
    M2C_FIELD(data_ov123_020dfb7c, u8 *, 0x604) = 0U;
}
