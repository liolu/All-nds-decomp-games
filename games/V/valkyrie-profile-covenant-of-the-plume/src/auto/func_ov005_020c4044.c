/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02066d90();
extern M2C_UNK data_02094e94;
extern M2C_UNK data_020bcc00;

void func_ov005_020c4044(s32 arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                      = arg1 - 1;
    M2C_FIELD(arg0, u8 *, 0xCC)  = (u8) * (u8 *) ((s8 *) &data_02094e94 + (temp_r2 * 2));
    M2C_FIELD(arg0, u8 *, 0xCD)  = (u8) M2C_FIELD(((M2C_UNK *) ((s8 *) &data_02094e94 + (temp_r2 * 2))), u8 *, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = func_02066d90(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), (s32) M2C_FIELD(arg0, u8 *, 0xCC),
                                                 M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0x10), 0, 0);
}
