/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_02075f14(s32 *, M2C_UNK, s32);   /* extern */
extern M2C_UNK data_ov123_020d5398;
extern M2C_UNK data_ov123_020d53f0;

void func_ov123_02075fcc(s32 *arg0, M2C_UNK arg1) {
    if (arg0 == NULL) {
        func_02023580(&data_ov123_020d53f0, &data_ov123_020d5398, 0, 0xA0);
    }
    if (arg0 == NULL) {
        return;
    }
    func_ov123_02075f14(arg0, arg1, *arg0);
}
