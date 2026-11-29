/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9d64();                      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020aebd8();                      /* extern */
s32 func_ov123_020aec04();                          /* extern */
M2C_UNK func_ov123_020bf2c8();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020c0fdc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern s8 data_ov123_020dfb3c;
extern M2C_UNK func_ov123_020b97b8;
extern M2C_UNK func_ov123_020b9a20;

void func_ov123_020b97f0(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_020aec04();
    switch (temp_r0) {                              /* irregular */
        case 3:
            data_ov123_020dfb3c = 1;
            func_ov123_020bf2c8();
            func_ov123_020aebd8();
            func_ov123_020ae09c(&func_ov123_020b9a20);
            return;
        case 4:
            data_ov123_020dfb3c = 0;
            func_ov123_020bf2c8();
            func_ov123_020bf32c(9);
            func_ov123_020c0fdc(0xD, 1, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020b97b8);
            return;
        case 5:
            data_ov123_020dfb3c = 0;
            func_ov123_020bf2c8();
            func_ov123_020bf32c(0x12);
            func_ov123_020c0fdc(0xE, 1, 1, -1, 0);
            func_ov123_020a9d64();
            func_ov123_020ae09c(&func_ov123_020b97b8);
            return;
    }
}
