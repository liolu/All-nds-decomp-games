/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200e4b0(void *, M2C_UNK *, void **, void *, s32, s32); /* extern */
M2C_UNK func_0200efd0(void *);                       /* extern */
M2C_UNK func_0200e084(void *);              /* extern */
s32 func_0200e18c(void *);                          /* extern */
extern void *data_ov123_020dcb54;
extern M2C_UNK func_ov123_0209107c;

void func_ov123_0209167c(void) {
    func_0200efd0(data_ov123_020dcb54 + 0x13D8);
    M2C_FIELD(data_ov123_020dcb54, s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(data_ov123_020dcb54, s32 *, 0x1384) != 0) && (func_0200e18c(data_ov123_020dcb54 + 0x1318) == 0)) {
        return;
    }
    func_0200e4b0(data_ov123_020dcb54 + 0x1318, &func_ov123_0209107c, &data_ov123_020dcb54, data_ov123_020dcb54 + 0x1000,
                  0x1000, 0x10);
    func_0200e084(data_ov123_020dcb54 + 0x1318);
}
