/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020103a0(void *, M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020e46ec;

void func_ov123_020c7a60(void) {
    func_020103a0(data_ov123_020e46ec + 0x100, 0, 0x100);
    func_020103a0(data_ov123_020e46ec, 0, 0x100);
    M2C_FIELD(data_ov123_020e46ec, void **, 0xAB0) = (void *) data_ov123_020e46ec;
}
