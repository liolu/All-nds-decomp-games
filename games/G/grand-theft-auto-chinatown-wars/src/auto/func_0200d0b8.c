/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff95a0();
extern M2C_UNK data_021726e0;
s32 func_0200d0b8(void *arg0) {
    u16 *new_var;
    new_var = (u16 *) (((s8 *) arg0) + 0);
    return ((((unsigned long) (0xF * (*((u16 *) (((s8 *) (*((void **) (((s8 *) (*((void **) func_01ff95a0(
                                                                           (s32) (&data_021726e0), (s32) (*new_var))))) +
                                                                       0xC)))) +
                                                 0xA))))) *
             4) +
            (*((s32 *) (((s8 *) arg0) + 0xC)))) +
           0x48;
}
