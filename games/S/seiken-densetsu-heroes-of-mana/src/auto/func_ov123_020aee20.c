/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020adffc();                          /* extern */
M2C_UNK func_ov123_020ae088(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
s32 func_ov123_020c5468(M2C_UNK);                   /* extern */
extern M2C_UNK func_ov123_020af694;
extern M2C_UNK func_ov123_020bb7f4;

void func_ov123_020aee20(void) {
    s32 temp_r0;

    if (func_ov123_020c5468(1) != 0) {
        return;
    }
    if (func_ov123_020c5468(0) != 0) {
        return;
    }
    temp_r0 = func_ov123_020adffc();
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_ov123_020ae088(0, 1);
            func_ov123_020ae09c(&func_ov123_020af694);
            return;
        case 1:
            func_ov123_020ae088(1, 1);
            func_ov123_020ae09c(&func_ov123_020bb7f4);
            return;
    }
}
