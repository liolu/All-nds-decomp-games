/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02010f74(void *, M2C_UNK, M2C_UNK);      /* extern */
extern void *data_ov123_020dfbcc;

void func_ov123_020c369c(void) {
    func_02010f74(data_ov123_020dfbcc + 0x100, 0, 0x100);
    func_02010f74(data_ov123_020dfbcc, 0, 0x100);
    M2C_FIELD(data_ov123_020dfbcc, void **, 0xAB0) = (void *) data_ov123_020dfbcc;
}
