/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK MI_CpuFill8(M2C_UNK *, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK CPSi_sha1_result(void *, M2C_UNK *);     /* extern */
M2C_UNK CPSi_sha1_calc(void *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK CPSi_sha1_init(void *);                /* extern */
extern M2C_UNK data_ov123_020d98f0;
extern M2C_UNK data_ov123_020d98f8;

void finished_sha1(M2C_UNK *arg0, M2C_UNK *arg1, s32 arg2) {
    u8 sp0[40];
    void *temp_r4;

    temp_r4 = (void *) ((u8 *) arg0 + 0x2EC);
    if ((M2C_FIELD(arg0, u8 *, 0x454) ^ arg2) != 0) {
        CPSi_sha1_calc(temp_r4, &data_ov123_020d98f0, 4);
    } else {
        CPSi_sha1_calc(temp_r4, &data_ov123_020d98f8, 4);
    }
    CPSi_sha1_calc(temp_r4, arg0, 0x30);
    MI_CpuFill8((void *) sp0, 0x36, 0x28);
    CPSi_sha1_calc(temp_r4, (void *) sp0, 0x28);
    CPSi_sha1_result(temp_r4, arg1);
    CPSi_sha1_init(temp_r4);
    CPSi_sha1_calc(temp_r4, arg0, 0x30);
    MI_CpuFill8((void *) sp0, 0x5C, 0x28);
    CPSi_sha1_calc(temp_r4, (void *) sp0, 0x28);
    CPSi_sha1_calc(temp_r4, arg1, 0x14);
    CPSi_sha1_result(temp_r4, arg1);
}
