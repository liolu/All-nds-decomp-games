/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02010560();                                /* extern */
M2C_UNK func_02010574(s32);                         /* extern */
M2C_UNK func_ov123_02073d0c(M2C_UNK *, M2C_UNK *);  /* extern */
M2C_UNK func_ov123_02073d80(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_ov123_02073e40(M2C_UNK *);             /* extern */
extern s8 data_ov123_020dc0c8;
extern M2C_UNK data_ov123_020dc0d0;

void func_ov123_02070fe0(M2C_UNK *arg0, M2C_UNK arg1) {
    u8 sp0[92];
    s32 temp_r4;

    func_ov123_02073e40((void *) sp0);
    temp_r4 = func_02010560();
    func_ov123_02073d80((void *) sp0, &data_ov123_020dc0d0, 0x14);
    func_ov123_02073d80((void *) sp0, arg0, arg1);
    func_ov123_02073d0c((void *) sp0, &data_ov123_020dc0d0);
    func_02010574(temp_r4);
    data_ov123_020dc0c8 = 1;
}
