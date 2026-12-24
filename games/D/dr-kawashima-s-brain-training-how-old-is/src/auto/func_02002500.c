/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_02002500(u16 arg0) {
    u16 *new_var;
    u16 temp_r2;
    temp_r2                                    = *((u16 *) (((s8 *) (&data_020d6188)) + 0xA));
    new_var                                    = (u16 *) (((s8 *) (&data_020d6188)) + 0xA);
    *((u16 *) (((s8 *) (&data_020d6188)) + 0)) = (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) - -0))) | temp_r2));
    *new_var                                   = arg0;
    switch ((s32) arg0) {
        case 0x40:
            *((u8 *) 0x04000246) = 0x83;
            break;

        case 0x60:
            *((u8 *) 0x04000246) = 0x8B;

        case 0x20:
            *((u8 *) 0x04000245) = 0x83;
            break;

        case 0x70:
            *((u8 *) 0x04000246) = 0x9B;

        case 0x30:
            *((u8 *) 0x04000245) = 0x93;

        case 0x10:
            *((u8 *) 0x04000244) = 0x83;
            break;

        case 0:
            break;
    }

    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
