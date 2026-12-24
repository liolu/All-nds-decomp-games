/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_02002438(u16 arg0) {
    u16 temp_r2;
    int new_var;
    temp_r2                                       = *((u16 *) (0x12 + ((s8 *) (&data_020d6188))));
    new_var                                       = ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | temp_r2) & (~arg0);
    *((u16 *) (((s8 *) (&data_020d6188)) + 0x12)) = arg0;
    *((u16 *) (((s8 *) (&data_020d6188)) + 0))    = (u16) new_var;
    switch ((s32) arg0) {
        case 0x0:
            break;

        case 0x4:
            *((u8 *) 0x04000242) = 0x84;
            break;

        case 0x180:
            *((u8 *) 0x04000249) = 0x81;

        case 0x80:
            *((u8 *) 0x04000248) = 0x81;
            break;
    }

    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
