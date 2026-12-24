/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e1a3c;
void func_ov188_022363d4(void *arg0) {
    s32 new_var;
    new_var = *((s32 *) (((s8 *) arg0) + 4));
    if ((*((u8 *) (((s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)))) + 0xA1))) == 0) {
        *((s32 *) (((s8 *) (*((void **) (((s8 *) (&data_021e1a3c)) + 4)))) + 0x320)) = (s32) new_var;
    }
}
