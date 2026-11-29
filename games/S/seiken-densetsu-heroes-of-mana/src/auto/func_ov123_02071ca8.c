/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02010f74(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_ov123_020736cc(void *, M2C_UNK *);     /* extern */
M2C_UNK func_ov123_02073740(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_ov123_02073800(void *);                /* extern */
extern M2C_UNK data_ov123_020d5190;
extern M2C_UNK data_ov123_020d5198;

void func_ov123_02071ca8(M2C_UNK *arg0, M2C_UNK *arg1, s32 arg2) {
    u8 sp0[44];
    void *temp_r4;

    temp_r4 = (void *) ((u8 *) arg0 + 0x3A4);
    if ((M2C_FIELD(arg0, u8 *, 0x454) ^ arg2) != 0) {
        func_ov123_02073740(temp_r4, &data_ov123_020d5190, 4);
    } else {
        func_ov123_02073740(temp_r4, &data_ov123_020d5198, 4);
    }
    func_ov123_02073740(temp_r4, arg0, 0x30);
    func_02010f74((void *) sp0, 0x36, 0x30);
    func_ov123_02073740(temp_r4, (void *) sp0, 0x30);
    func_ov123_020736cc(temp_r4, arg1);
    func_ov123_02073800(temp_r4);
    func_ov123_02073740(temp_r4, arg0, 0x30);
    func_02010f74((void *) sp0, 0x5C, 0x30);
    func_ov123_02073740(temp_r4, (void *) sp0, 0x30);
    func_ov123_02073740(temp_r4, arg1, 0x10);
    func_ov123_020736cc(temp_r4, arg1);
}
