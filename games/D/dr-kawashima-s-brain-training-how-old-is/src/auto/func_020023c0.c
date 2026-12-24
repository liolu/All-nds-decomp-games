/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02002dd0();
extern M2C_UNK data_020d6188;
void func_020023c0(u16 arg0) {
    u16 new_var2;
    u16 temp_r2;
    s8 *new_var;
    temp_r2  = *((u16 *) (((s8 *) (&data_020d6188)) + 0x14));
    new_var2 = temp_r2;
    *((u16 *) (new_var = ((s8 *) (&data_020d6188)) + 0)) =
        (u16) ((~arg0) & ((*((u16 *) (((s8 *) (&data_020d6188)) + 0))) | new_var2));
    *((u16 *) (((s8 *) (&data_020d6188)) + 0x14)) = arg0;
    switch (arg0) {
        case 0x0:
            break;

        case 0x100:
            *((u8 *) 0x04000249) = 0x82;
            break;

        case 0x8:
            *((u8 *) 0x04000243) = 0x84;
            break;
    }

    func_02002dd0(*((u16 *) (((s8 *) (&data_020d6188)) + 0)));
}
