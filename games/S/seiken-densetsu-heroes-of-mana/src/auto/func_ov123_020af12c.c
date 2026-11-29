/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020bf32c(s32);
void func_ov123_020aa33c(u16, u16, u16, u16);
extern u8 data_ov123_020dfac0;
extern u16 data_ov123_020d3694[];

void func_ov123_020af12c(s32 arg0) {
    s32 i;

    if (arg0 == 1) {
        goto done;
    }
    if (arg0 == 3) {
        goto done;
    }
    data_ov123_020dfac0 ^= 1;
    func_ov123_020bf32c(8);
    i = data_ov123_020dfac0;
    func_ov123_020aa33c(data_ov123_020d3694[i * 4], data_ov123_020d3694[i * 4 + 2], data_ov123_020d3694[i * 4 + 1],
                        data_ov123_020d3694[i * 4 + 3]);
done:
    return;
}
