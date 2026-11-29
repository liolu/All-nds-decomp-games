/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020bf464(s32);
void func_ov123_020c48f4(void *, s32, s32);
void func_ov123_020c4968(void *, s32, u16, u16);
void func_ov123_020c4a74(void *, s32, s32, u8);
s32 func_ov123_020c4bbc(void *, s32);
void func_ov123_020c4f6c(s32, u8, s32);
extern u8 data_ov123_020d3b68[];
extern u8 data_ov123_020d3b78[];
extern u16 data_ov123_020d3b88[];
extern void **data_ov123_020dfb9c;
void func_ov123_020bf900(s32 arg0) {
    s32 i = 0;
    s32 a = 0;
    s32 b = 0;
    s32 c = 0;
    s32 k = arg0 * 5;
    do {
        func_ov123_020c4f6c(1, data_ov123_020d3b68[k + i], func_ov123_020c4bbc(data_ov123_020dfb9c[i], a));
        func_ov123_020c48f4(data_ov123_020dfb9c[i], -1, b);
        func_ov123_020c4968(data_ov123_020dfb9c[i], -1, data_ov123_020d3b88[i * 2], data_ov123_020d3b88[i * 2 + 1]);
        func_ov123_020c4a74(data_ov123_020dfb9c[i], -1, c, data_ov123_020d3b78[k + i]);
        i += 2;
    } while (i < 5);
    func_ov123_020bf464(arg0);
}
