/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02006440();
s32 func_0202f564();
extern M2C_UNK data_02113844;
extern M2C_UNK func_0206da44;
extern M2C_UNK func_0206da6c;
s32 func_0206de84(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 *new_var;
    s32 temp_r0;
    if (arg1 >= 0xA) {
        func_02006440();
    }
    temp_r0_2 = ((s32 *) (&data_02113844))[arg1];
    if (temp_r0_2 != 0) {
        return (s32) temp_r0_2;
    }
    *((s32 *) ((M2C_UNK *) (((s8 *) (&data_02113844)) + (arg1 * 4))))       = func_0202f564(&func_0206da6c, 0x12);
    *((s32 *) (((s8 *) (new_var = (s32 *) (&data_02113844))[arg1]) + 0x1C)) = arg0;
    *((s32 *) (((s8 *) ((s32 *) (&data_02113844))[arg1]) + 0x24))           = 0;
    *((s32 *) (((s8 *) new_var[arg1]) + 0x2C))                              = arg1;
    temp_r0                                                                 = ((s32 *) (&data_02113844))[arg1];
    *((M2C_UNK **) (((s8 *) temp_r0) + 0x14))                               = &func_0206da44;
    return (s32) ((s32) temp_r0);
}
