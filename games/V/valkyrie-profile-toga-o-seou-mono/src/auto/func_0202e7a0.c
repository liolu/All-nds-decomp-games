/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202e7a0(void *arg0, void *arg1) {
    int new_var;
    s32 temp_r1;
    new_var = 0x10;
    temp_r1 = (*((u8 *) (((s8 *) arg1) + 3))) |
              ((((*((u8 *) (((s8 *) arg1) + 1))) << new_var) | ((*((u8 *) (((s8 *) arg1) + 0))) << 0x18)) |
               ((*((u8 *) (((s8 *) arg1) + 2))) << 8));
    if (temp_r1 == 0) {
        return 0;
    }
    return (*((s32 *) (((s8 *) arg0) + 0xC))) + temp_r1;
}
