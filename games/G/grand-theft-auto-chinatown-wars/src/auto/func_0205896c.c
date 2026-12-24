/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602a0();
extern M2C_UNK data_021e1040;
extern M2C_UNK data_021e1a3c;
void func_0205896c(void *arg0) {
    s32 sp0[2];
    s8 *new_var2;
    s8 *new_var;
    void *temp_r0;
    temp_r0 = *((void **) (((s8 *) arg0) + 4));
    new_var = (s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)));
    if (((temp_r0 != ((void *) 0)) && ((*((s32 *) (((s8 *) temp_r0) + 0x70))) == 0)) && ((*((u8 *) (new_var + 0x895))) == 0)) {
        new_var2                  = (s8 *) sp0;
        *((s32 *) sp0)            = 0xC000;
        *((s32 *) (new_var2 + 4)) = 0;
        func_020602a0((s32) (temp_r0 + 0x98), (s32) sp0);
    }
    *((s16 *) (((s8 *) (&data_021e1040)) + 6)) = 0;
}
