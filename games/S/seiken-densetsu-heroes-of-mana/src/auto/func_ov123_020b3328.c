/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020aa428(s32, u16, u16, u16);
extern u8 data_ov123_020dfb0c;
extern u16 data_ov123_020d37a4[];

void func_ov123_020b3328(void) {
    s32 k;

    k = data_ov123_020dfb0c;
    func_ov123_020aa428((u32) k < 4U ? 2 : 3, data_ov123_020d37a4[k * 4], data_ov123_020d37a4[k * 4 + 2],
                        data_ov123_020d37a4[k * 4 + 1]);
}
