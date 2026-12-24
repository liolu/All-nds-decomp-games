/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200794c(s32);                         /* extern */
extern u8 data_020d5400;
extern M2C_UNK data_020d5428;

u16 func_02007884(s32 arg0) {
    u32 temp_r1;

    if (data_020d5400 != 1) {
        func_0200794c(0x1571);
    }
    temp_r1 =
        (M2C_FIELD(&data_020d5428, s32 *, 4) * M2C_FIELD(&data_020d5428, u32 *, 0)) + M2C_FIELD(&data_020d5428, s32 *, 8);
    M2C_FIELD(&data_020d5428, u32 *, 0) = temp_r1;
    if (arg0 == 0) {
        return (u16) (temp_r1 >> 0x10);
    }
    return (u16) ((u32) ((temp_r1 >> 0x10) * arg0) >> 0x10);
}
