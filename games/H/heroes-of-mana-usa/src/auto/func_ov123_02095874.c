/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200d9a8(void *, M2C_UNK *, void **, void *, s32, s32); /* extern */
M2C_UNK func_0200e5a8(void *);                       /* extern */
M2C_UNK func_0200de08(void *);              /* extern */
s32 func_0200dd3c(void *);                          /* extern */
extern void *data_ov123_020e1658;
extern M2C_UNK func_ov123_02095274;

void func_ov123_02095874(void) {
    func_0200e5a8(data_ov123_020e1658 + 0x13D8);
    M2C_FIELD(data_ov123_020e1658, s32 *, 0x13F0) = 0;
    if ((M2C_FIELD(data_ov123_020e1658, s32 *, 0x1384) != 0) && (func_0200dd3c(data_ov123_020e1658 + 0x1318) == 0)) {
        return;
    }
    func_0200d9a8(data_ov123_020e1658 + 0x1318, &func_ov123_02095274, &data_ov123_020e1658, data_ov123_020e1658 + 0x1000,
                  0x1000, 0x10);
    func_0200de08(data_ov123_020e1658 + 0x1318);
}
