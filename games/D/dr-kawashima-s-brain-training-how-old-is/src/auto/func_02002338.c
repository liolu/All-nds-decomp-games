/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_02002338(u16 arg0) {
    u16 temp_r2;
    u16 new_var;
    temp_r2                                       = *((u16 *) (((s8 *) (&data_020d6188)) + 0x16));
    new_var                                       = (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0x16)) = arg0;
    *((u16 *) (((s8 *) (&data_020d6188)) + 0))    = new_var;
    if (arg0 != 0) {
        if (arg0 == 0x80) {
            *((s32 *) 0x04001000) |= 0x40000000;
            *((u8 *) 0x4000248) = 0x82;
        }
    } else {
        *((M2C_UNK *) 0x04001000) = (s32) ((*((M2C_UNK *) 0x04001000)) & (~0x40000000));
    }
    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
