/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f77e0;
s32 func_02131504(s32 arg0) {
    s32 temp_r0;
    temp_r0                                    = (*((s32 *) (((s8 *) (&data_021f77e0)) + 4))) & (~(1 << arg0));
    *((s32 *) (((s8 *) (&data_021f77e0)) + 4)) = temp_r0;
    return temp_r0;
}
