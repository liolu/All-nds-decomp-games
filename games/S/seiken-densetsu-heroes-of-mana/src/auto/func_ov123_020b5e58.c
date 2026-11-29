/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ad9b8(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ad9cc(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ad9e0(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020ada44();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020b5a34(M2C_UNK);                   /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern void *data_ov123_020dfb1c;
extern M2C_UNK func_ov123_020b5e2c;

void func_ov123_020b5e58(void) {
    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    func_ov123_020ada44();
    func_ov123_020bf32c(0x14);
    if (M2C_FIELD(data_ov123_020dfb1c, u8 *, 0x14) == 0) {
        func_ov123_020ad9e0(0);
        func_ov123_020ad9b8(0);
    } else {
        if (func_ov123_020b5a34(0x1A) != 0) {
            func_ov123_020ad9cc(0);
        }
        func_ov123_020ad9b8(0);
    }
    func_ov123_020ae09c(&func_ov123_020b5e2c);
}
