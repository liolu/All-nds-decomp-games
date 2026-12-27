#include "m2c.h"

M2C_UNK func_ov004_021585f8(); /* extern */
M2C_UNK func_ov004_021586f4();                      /* extern */
extern M2C_UNK data_ov004_0215d0fc;

void func_ov004_021597cc(void *arg0) {
    s32 temp_ip;
    void *temp_r5;

    func_ov004_021586f4();
    temp_ip = M2C_FIELD(arg0, s32 *, 8);
    temp_r5 = (M2C_UNK *) ((s8 *) &data_ov004_0215d0fc + (temp_ip * 0x10));
    func_ov004_021585f8(arg0, *((M2C_UNK *) ((s8 *) &data_ov004_0215d0fc + (temp_ip * 0x10))), M2C_FIELD(temp_r5, s32 *, 4),
                        M2C_FIELD(temp_r5, s32 *, 8), M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0xC), 0xAC, 3);
}
