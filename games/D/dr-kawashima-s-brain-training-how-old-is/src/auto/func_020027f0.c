/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_020027f0(u16 arg0) {
    int new_var2;
    u16 temp_r2;
    s8 *new_var;
    new_var                                       = (s8 *) (&data_020d6188);
    temp_r2                                       = *((u16 *) (new_var + 0x10));
    new_var2                                      = (~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2);
    *((u16 *) (((s8 *) (&data_020d6188)) + 0x10)) = arg0;
    *((u16 *) (((s8 *) (&data_020d6188)) + 0))    = (u16) new_var2;
    switch (arg0) {
        case 0x20:
            *((M2C_UNK *) 0x04000000) = (s32) ((*((M2C_UNK *) 0x04000000)) | 0x80000000);
            *((u8 *) 0x04000245)      = 0x85;
            break;

        case 0x40:
            *((s32 *) 0x04000000) |= 0x80000000;
            *((u8 *) 0x04000246) = 0x85;
            break;

        case 0x0:
            *((M2C_UNK *) 0x04000000) = (s32) ((*((M2C_UNK *) 0x04000000)) & (~0x80000000));
            break;
    }

    if (!arg0) {
    }
    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
