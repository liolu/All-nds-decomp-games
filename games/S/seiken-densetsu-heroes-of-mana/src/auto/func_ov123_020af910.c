/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern M2C_UNK func_ov123_020af744;
extern M2C_UNK func_ov123_020af8e8;

void func_ov123_020af910(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_020a9df4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov123_020bf32c(7);
            func_ov123_020ae09c(&func_ov123_020af8e8);
            return;
        case 1:
            func_ov123_020bf32c(6);
            func_ov123_020c0fdc(0x18, 0, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020af744);
            return;
    }
}
