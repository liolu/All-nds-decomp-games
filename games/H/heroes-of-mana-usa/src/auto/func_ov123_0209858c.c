/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0200d9a8(void *, M2C_UNK *, void *, void *, s32, s32); /* extern */
M2C_UNK func_0200de08(void *);              /* extern */
s32 func_0200dd3c(void *);                          /* extern */
extern void *data_ov123_020e1674;
extern M2C_UNK func_ov123_020975dc;

void func_ov123_0209858c(void) {
    if ((M2C_FIELD(data_ov123_020e1674, s32 *, 0x1188) != 0) && (func_0200dd3c(data_ov123_020e1674 + 0x111C) == 0)) {
        return;
    }
    func_0200d9a8(data_ov123_020e1674 + 0x111C, &func_ov123_020975dc, data_ov123_020e1674, data_ov123_020e1674 + 0x1000,
                  0x1000, 0x10);
    func_0200de08(data_ov123_020e1674 + 0x111C);
}
