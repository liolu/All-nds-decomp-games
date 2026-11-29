/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020ad99c();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern void *data_ov123_020dfb1c;
extern M2C_UNK func_ov123_020b53f4;
extern M2C_UNK func_ov123_020b56d0;
extern M2C_UNK func_ov123_020b587c;

void func_ov123_020b5924(void) {
    u8 temp_r0;

    if (func_ov123_020ad99c() != 0) {
        return;
    }
    temp_r0 = M2C_FIELD(data_ov123_020dfb1c, u8 *, 0x15);
    if (temp_r0 == 0) {
        func_ov123_020ae09c(&func_ov123_020b587c);
        return;
    }
    if (temp_r0 == 2) {
        func_ov123_020c0fdc(6, 3, 1, -1, 0);
        func_ov123_020ae09c(&func_ov123_020b53f4);
        return;
    }
    func_ov123_020c0fdc(0x47, 2, 1, -1, 0);
    func_ov123_020ae09c(&func_ov123_020b56d0);
}
