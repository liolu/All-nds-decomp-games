/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02019444(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_ov123_020c7718();                      /* extern */
M2C_UNK func_ov123_020c7738(M2C_UNK);               /* extern */
extern s32 data_ov123_020e46e8;
extern M2C_UNK func_ov123_020c6850;

s32 func_ov123_020c68b0(void) {
    func_ov123_020c7738(3);
    if (func_02019444(data_ov123_020e46e8 + 0x80, &func_ov123_020c6850, 2) == 2) {
        return 1;
    }
    func_ov123_020c7718();
    func_ov123_020c7738(0xA);
    return 0;
}
