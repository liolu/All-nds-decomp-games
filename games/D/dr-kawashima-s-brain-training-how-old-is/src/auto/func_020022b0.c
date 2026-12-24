/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_020022b0(u16 arg0) {
    u16 temp_r2;
    u16 new_var;
    temp_r2                                       = *((u16 *) (((s8 *) (&data_020d6188)) + 0x18));
    new_var                                       = (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0x18)) = arg0;
    *((u16 *) (((s8 *) (&data_020d6188)) + 0))    = new_var;
    if (arg0 != 0) {
        if (arg0 == 0x100) {
            *((s32 *) 0x04001000) |= 0x80000000;
            *((u8 *) 0x04000249) = 0x83;
        }
    } else {
        *((M2C_UNK *) 0x04001000) = (s32) ((*((M2C_UNK *) 0x04001000)) & (~0x80000000));
    }
    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
