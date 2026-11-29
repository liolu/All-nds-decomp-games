/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_020adffc();                          /* extern */
M2C_UNK func_ov123_020ae024(M2C_UNK, s32 *);        /* extern */
M2C_UNK func_ov123_020ae09c(M2C_UNK *);             /* extern */
extern u8 data_ov123_020dfb6c;
extern M2C_UNK func_ov123_020aeddc;
extern M2C_UNK func_ov123_020bc678;

void func_ov123_020bc53c(void) {
    s32 sp0;
    s32 temp_r0;

    data_ov123_020dfb6c += 1;
    if ((u32) data_ov123_020dfb6c < 0xB4U) {
        return;
    }
    func_ov123_020ae024(0, &sp0);
    temp_r0 = func_ov123_020adffc();
    if ((temp_r0 != 0) && (temp_r0 == 1) && (sp0 != 0)) {
        func_ov123_020ae09c(&func_ov123_020aeddc);
        return;
    }
    func_ov123_020ae09c(&func_ov123_020bc678);
}
