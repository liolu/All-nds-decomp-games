/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02075e04(s32 *, s32);            /* extern */
M2C_UNK func_ov123_02076264(s32 *, s32);            /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53a4;

void func_ov123_02075da8(s32 *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) *arg0)) {
        func_02023580(&data_ov123_020d53a4, &data_ov123_020d5398, 0, 0xCA);
    }
    func_ov123_02076264(arg0, arg1);
    func_ov123_02075e04(arg0, arg1);
}
