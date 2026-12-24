/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_020028a4(u16 arg0) {
    unsigned int temp_r2;
    temp_r2                                      = *((u16 *) (0xE + ((s8 *) (&data_020d6188))));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0))   = (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0xE)) = arg0;
    switch ((s32) arg0) {
        case 0x0:
            *((s32 *) 0x04000000) &= ~0x40000000;
            break;

        case 0x10:
            *((M2C_UNK *) 0x04000000) = (s32) ((*((M2C_UNK *) 0x04000000)) | 0x40000000);
            *((u8 *) 0x04000244)      = 0x84;
            break;

        case 0x40:
            *((M2C_UNK *) 0x04000000) = (s32) ((*((M2C_UNK *) 0x04000000)) | 0x40000000);
            *((u8 *) 0x04000246)      = 0x8C;
            break;

        case 0x60:
            *((u8 *) 0x04000246) = 0x8C;

        case 0x20:
            *((u8 *) 0x04000245)      = 0x84;
            *((M2C_UNK *) 0x04000000) = (s32) ((*((M2C_UNK *) 0x04000000)) | 0x40000000);
            break;
    }

    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
