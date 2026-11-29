/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020aec04();                          /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s8 data_ov123_020dfb38;
extern M2C_UNK func_ov123_020b92e4;
extern M2C_UNK func_ov123_020b9510;

void func_ov123_020b931c(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_020aec04();
    switch (temp_r0) {                              /* irregular */
        case 2:
            data_ov123_020dfb38 = 1;
            func_ov123_020ae09c(&func_ov123_020b9510);
            return;
        case 4:
            data_ov123_020dfb38 = 0;
            func_ov123_020bf2c8();
            func_ov123_020bf32c(9);
            func_ov123_020c0fdc(0xD, 1, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020b92e4);
            return;
    }
}
