/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ede18;
u16 func_020b8d60(s32 *arg0) {
    s32 new_var;
    new_var = (new_var = *arg0);
    return *((u16 *) ((0x138 * new_var) + ((s8 *) (*((s32 *) (0x18 + ((s8 *) (&data_021ede18))))))));
}
