/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02023e18(s32 arg0, s32 arg1) {
    u8 temp_lr;
    u8 temp_ip;
    unsigned int temp_r3;
    temp_r3 = *((u8 *) (((s8 *) arg0) + 0));
    if (!(temp_r3 & 1)) {
        *((M2C_UNK *) arg1) = (u32) (temp_r3 >> 1);
        return arg0 + 1;
    }
    temp_lr = *((u8 *) (((s8 *) arg0) + 1));
    if (!(temp_r3 & 2)) {
        *((M2C_UNK *) arg1) = (u32) (temp_lr | ((temp_r3 >> 2) << 8));
        return 2 + arg0;
    }
    temp_ip = *((u8 *) (((s8 *) arg0) + 2));
    if (!(temp_r3 & 4)) {
        *((M2C_UNK *) arg1) = (u32) (temp_ip | (((temp_r3 >> 3) << 0x10) | (temp_lr << 8)));
        return arg0 + 3;
    }
    *((M2C_UNK *) arg1) =
        (u32) ((*((u8 *) (((s8 *) arg0) + 3))) | ((((temp_r3 >> 3) << 0x18) | (temp_lr << 0x10)) | (temp_ip << 8)));
    return arg0 + 4;
}
