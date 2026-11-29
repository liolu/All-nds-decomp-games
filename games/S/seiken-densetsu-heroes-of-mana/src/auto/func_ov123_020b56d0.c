/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
u8 func_ov123_020c0f7c();                           /* extern */
M2C_UNK func_ov123_020c0f90();                      /* extern */
extern void *data_ov123_020dfb1c;
extern M2C_UNK func_ov123_020b561c;

void func_ov123_020b56d0(void) {
    u8 v;

    M2C_FIELD(data_ov123_020dfb1c, u8 *, 0x15) = func_ov123_020c0f7c();
    v                                          = M2C_FIELD(data_ov123_020dfb1c, u8 *, 0x15);
    switch (v) {
        case 0:
            func_ov123_020bf32c(7);
            break;
        case 1:
            func_ov123_020bf32c(0xE);
            break;
        default:
            return;
    }
    func_ov123_020c0f90();
    func_ov123_020ae09c(&func_ov123_020b561c);
}
