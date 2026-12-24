/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov005_020bfa78(void *arg0) {
    s32 new_var2;
    unsigned int new_var;
    void *temp_r2;
    new_var                            = 0x80;
    temp_r2                            = *((void **) (((s8 *) arg0) + 0x20));
    new_var2                           = *((s32 *) (((s8 *) temp_r2) + new_var));
    *((s32 *) (((s8 *) arg0) + 0x564)) = (s32) ((u8) (*((s32 *) (((s8 *) temp_r2) + 0x48))));
    *((s32 *) (((s8 *) arg0) + 0x568)) = (s32) new_var2;
}
