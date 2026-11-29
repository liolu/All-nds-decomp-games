/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020a9df4();                          /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
M2C_UNK func_ov123_020af0dc();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
extern M2C_UNK func_ov123_020aeddc;
extern M2C_UNK func_ov123_020af2cc;

void func_ov123_020af2f4(void) {
    s32 temp_r0;

    temp_r0 = func_ov123_020a9df4();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov123_020bf32c(7);
            func_ov123_020ae09c(&func_ov123_020aeddc);
            return;
        case 1:
            func_ov123_020bf32c(6);
            func_ov123_020af0dc();
            func_ov123_020ae09c(&func_ov123_020af2cc);
            return;
    }
}
