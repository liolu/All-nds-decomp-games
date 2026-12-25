/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov003_020beaa0(void *arg0) {
    s8 *new_var;
    void *temp_r3;
    u8 new_var2;
    new_var = ((s8 *) arg0) + 0x14F;
    if ((*((u8 *) new_var)) != 0) {
        return;
    }
    new_var2                             = (u8) (*((u8 *) (((s8 *) arg0) + 0x147)));
    temp_r3                              = *((void **) (((s8 *) arg0) + 0x34));
    *((s32 *) (0x30 + ((s8 *) temp_r3))) = 1;
    *((s32 *) (((s8 *) temp_r3) + 0x34)) = 0;
    *((u8 *) (((s8 *) temp_r3) + 0xBD))  = new_var2;
    *((u8 *) (((s8 *) arg0) + 0x14F))    = 1U;
}
