/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0484(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 data_ov123_020dfb78;
extern M2C_UNK func_ov123_020bd1cc;
extern M2C_UNK func_ov123_020bd260;
extern M2C_UNK func_ov123_020bd524;

void func_ov123_020bd298(u32 arg0) {
    if (data_ov123_020dfb78 != 0) {
        return;
    }
    switch (arg0) {
        case 0:
            data_ov123_020dfb78 = 3;
            func_ov123_020bf2c8();
            func_ov123_020bf32c(0x12);
            func_ov123_020c0fdc(0x10, 1, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020bd260);
            return;
        case 1:
            data_ov123_020dfb78 = 1;
            func_ov123_020bf2c8();
            func_ov123_020ae09c(&func_ov123_020bd524);
            return;
        case 2:
            func_ov123_020bf2c8();
            func_ov123_020c0484(0);
            func_ov123_020c0fdc(0x11, 0, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020bd1cc);
            return;
        case 3:
            data_ov123_020dfb78 = 2;
            func_ov123_020bf2c8();
            func_ov123_020bf32c(9);
            func_ov123_020ae09c(&func_ov123_020bd524);
            return;
        default:
            return;
    }
}
