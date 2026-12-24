/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d0b8();
extern M2C_UNK data_021553ec;
extern M2C_UNK data_021553ed;
extern M2C_UNK data_021553ee;
s32 func_02025d84(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    u16 temp_r1;
    s8 *new_var;
    void *temp_r0;
    temp_r4                               = (*((s32 *) (((s8 *) arg0) + 0x74))) * 3;
    new_var                               = ((s8 *) (&data_021553ec)) + temp_r4;
    *((s32 *) func_0200d0b8(arg0 + 0x50)) = 0x30;
    temp_r1                               = ((*((u8 *) (((s8 *) (&data_021553ee)) + temp_r4))) << 0xA) |
              (((*((u8 *) (((s8 *) (&data_021553ed)) + temp_r4))) << 5) | (*((u8 *) new_var)));
    *((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0 + 0x50))) + 4))    = (temp_r4_2 = temp_r1 | (temp_r1 << 0x10));
    *((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0 + 0x50))) + 8))    = 0x31;
    *((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0 + 0x50))) + 0xC))  = temp_r4_2;
    *((s32 *) (((s8 *) ((void *) func_0200d0b8(arg0 + 0x50))) + 0x10)) = 0;
    temp_r0                                                            = (void *) func_0200d0b8(arg0 + 0x50);
    *((s32 *) (((s8 *) temp_r0) + 0x14))                               = 0;
    return (s32) temp_r0;
}
