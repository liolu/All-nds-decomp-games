/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;
extern M2C_UNK data_027e09d4;
void *func_020d40a8(void) {
    s8 *new_var;
    new_var = &data_027e09d4;
    return new_var + ((*((s32 *) (((s8 *) (*((M2C_UNK *) (((s8 *) (&data_027e06f8)) + (data_027e06f4 * 4))))) + 0xE7C))) << 5);
}
