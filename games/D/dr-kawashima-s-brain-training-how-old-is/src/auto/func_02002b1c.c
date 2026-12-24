/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_02002b1c(u16 arg0) {
    int temp_r2;
    u8 *new_var;
    temp_r2                                    = *((u16 *) (((s8 *) (&data_020d6188)) + 2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0)) = (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 2)) = arg0;
    new_var                                    = (u8 *) 0x04000243;
    switch ((s32) arg0) {
        case 0x8:
            *new_var = 0x81;
            break;

        case 0xC:
            *new_var = 0x89;

        case 0x4:
            *((u8 *) 0x04000242) = 0x81;
            break;

        case 0xE:
            *new_var = 0x91;

        case 0x6:
            *((u8 *) 0x04000242) = 0x89;

        case 0x2:
            *((u8 *) 0x04000241) = 0x81;
            break;

        case 0xF:
            *((u8 *) 0x04000243) = 0x99;

        case 0x7:
            *((u8 *) 0x04000242) = 0x91;

        case 0x3:
            *((u8 *) 0x04000241) = 0x89;

        case 0x1:
            *((u8 *) 0x04000240) = 0x81;
            break;

        case 0xB:
            *((u8 *) 0x04000240) = 0x81;
            *((u8 *) 0x04000241) = 0x89;
            *((u8 *) 0x04000243) = 0x91;
            break;

        case 0xD:
            *new_var = 0x91;

        case 0x5:
            *((u8 *) 0x04000240) = 0x81;
            *((u8 *) 0x04000242) = 0x89;
            break;

        case 0x9:
            *((u8 *) 0x04000240) = 0x81;
            *((u8 *) 0x04000243) = 0x89;
            break;

        case 0xA:
            *((u8 *) 0x04000241) = 0x81;
            *((u8 *) 0x04000243) = 0x89;
            break;

        case 0x70:
            *((u8 *) 0x04000246) = 0x99;

        case 0x30:
            *((u8 *) 0x04000245) = 0x91;

        case 0x10:
            *((u8 *) 0x04000244) = 0x81;
            break;

        case 0x50:
            *((u8 *) 0x04000246) = 0x91;
            *((u8 *) 0x04000244) = 0x81;
            break;

        case 0x60:
            *((u8 *) 0x04000246) = 0x89;

        case 0x20:
            *((u8 *) 0x04000245) = 0x81;
            break;

        case 0x40:
            *((u8 *) 0x04000246) = 0x81;
            break;
    }

    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
