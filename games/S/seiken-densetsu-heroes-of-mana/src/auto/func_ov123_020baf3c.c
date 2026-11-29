/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020aa33c(u16, u16, u16, u16);
void func_ov123_020aa428(s32, u16, u16, u16);
extern u8 data_ov123_020dfb50;
extern u16 data_ov123_020d39f8[];

void func_ov123_020baf3c(void) {
    u32 i;

    i = data_ov123_020dfb50;
    if (i < 4U) {
        func_ov123_020aa33c(data_ov123_020d39f8[i * 4], data_ov123_020d39f8[i * 4 + 2], data_ov123_020d39f8[i * 4 + 1],
                            data_ov123_020d39f8[i * 4 + 3]);
    } else {
        func_ov123_020aa428(0, data_ov123_020d39f8[i * 4], data_ov123_020d39f8[i * 4 + 2], data_ov123_020d39f8[i * 4 + 1]);
    }
}
